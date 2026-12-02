package com.r800zz.r800zzbrowser.browser.api.impl;

import android.content.Context;

import com.r800zz.r800zzbrowser.browser.api.WResult;

import org.mozilla.geckoview.GeckoPreferenceController;

public final class HttpApiSettings {
    private static final String BLOCK_ACTIVE_CONTENT = "security.mixed_content.block_active_content";

    private HttpApiSettings() {}

    public static boolean requiresRestart() {
        return false;
    }

    public static WResult<Boolean> getAllowed(Context context) {
        return new ResultImpl<>(GeckoPreferenceController.getGeckoPref(BLOCK_ACTIVE_CONTENT)
                .map(preference -> Boolean.FALSE.equals(preference.getValue())));
    }

    public static WResult<Void> setAllowed(Context context, boolean allowed) {
        return new ResultImpl<>(GeckoPreferenceController.setGeckoPref(
                BLOCK_ACTIVE_CONTENT, !allowed, GeckoPreferenceController.PREF_BRANCH_USER));
    }
}
