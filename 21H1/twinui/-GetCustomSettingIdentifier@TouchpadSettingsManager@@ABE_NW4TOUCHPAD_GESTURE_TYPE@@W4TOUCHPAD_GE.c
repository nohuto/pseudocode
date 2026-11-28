/*
 * XREFs of ?GetCustomSettingIdentifier@TouchpadSettingsManager@@ABE_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAW4SETTING_IDENTIFIER@@@Z @ 0x103B8EFA
 * Callers:
 *     ?GetGestureAction@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x103B8F30 (-GetGestureAction@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIREC.c)
 *     ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAH@Z @ 0x103B9150 (-GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_.c)
 *     ?GetGestureTarget@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadGesture@@@Z @ 0x103B9270 (-GetGestureTarget@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIREC.c)
 * Callees:
 *     <none>
 */

char __stdcall TouchpadSettingsManager::GetCustomSettingIdentifier(
        const struct TouchpadSettingsManager::SettingIdentifierEntry *a1,
        int a2,
        _DWORD *a3)
{
  const struct TouchpadSettingsManager::SettingIdentifierEntry *const *v3; // ecx

  v3 = &TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( *((_DWORD *)v3 + 1) != a2 || *v3 != a1 )
  {
    v3 += 4;
    if ( v3 == (const struct TouchpadSettingsManager::SettingIdentifierEntry *const *)"shell\\twinui\\touchpadgestureprov"
                                                                                      "ider\\lib\\touchpadgesturehandler.cpp" )
      return 0;
  }
  *a3 = *((_DWORD *)v3 + 2);
  return 1;
}
