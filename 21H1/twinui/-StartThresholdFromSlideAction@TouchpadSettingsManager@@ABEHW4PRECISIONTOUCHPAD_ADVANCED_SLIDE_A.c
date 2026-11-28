/*
 * XREFs of ?StartThresholdFromSlideAction@TouchpadSettingsManager@@ABEHW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x103B9483
 * Callers:
 *     ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAH@Z @ 0x103B9150 (-GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_.c)
 * Callees:
 *     <none>
 */

int __stdcall TouchpadSettingsManager::StartThresholdFromSlideAction(int a1)
{
  _DWORD *v1; // eax

  v1 = &TouchpadSettingsManager::s_GestureActionToSIDMapping;
  while ( a1 != *v1 )
  {
    v1 += 6;
    if ( v1 == (_DWORD *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      return 500;
  }
  return v1[5];
}
