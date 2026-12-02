package com.r800zz.r800zzbrowser.browser.api.impl;

import android.content.Context;
import android.content.SharedPreferences;

import com.r800zz.r800zzbrowser.browser.api.WResult;

import java.io.IOException;

public final class HttpApiSettings {
    private static final String PREFERENCES_NAME = "chromium_http_api";
    private static final String ALLOW_HTTP_API = "allow_http_api";

    private HttpApiSettings() {}

    public static boolean requiresRestart() {
        return true;
    }

    static boolean isAllowed(Context context) {
        return getPreferences(context).getBoolean(ALLOW_HTTP_API, false);
    }

    public static WResult<Boolean> getAllowed(Context context) {
        return WResult.fromValue(isAllowed(context));
    }

    public static WResult<Void> setAllowed(Context context, boolean allowed) {
        if (!getPreferences(context).edit().putBoolean(ALLOW_HTTP_API, allowed).commit()) {
            return WResult.fromException(new IOException("Could not save the HTTP API setting"));
        }
        return WResult.fromValue(null);
    }

    private static SharedPreferences getPreferences(Context context) {
        return context.getSharedPreferences(PREFERENCES_NAME, Context.MODE_PRIVATE);
    }
}
