package com.r800zz.r800zzbrowser.browser.api.impl;

import com.r800zz.r800zzbrowser.browser.api.WResult;

public final class HttpApiSettings {
    private HttpApiSettings() {}

    public static boolean isSupported() {
        return false;
    }

    public static WResult<Boolean> getAllowed() {
        return WResult.fromException(new UnsupportedOperationException());
    }

    public static WResult<Void> setAllowed(boolean allowed) {
        return WResult.fromException(new UnsupportedOperationException());
    }
}
