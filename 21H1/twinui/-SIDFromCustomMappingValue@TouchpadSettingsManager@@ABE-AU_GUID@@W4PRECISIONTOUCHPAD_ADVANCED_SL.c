/*
 * XREFs of ?SIDFromCustomMappingValue@TouchpadSettingsManager@@ABE?AU_GUID@@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x103B940D
 * Callers:
 *     ?GetGestureTarget@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadGesture@@@Z @ 0x103B9270 (-GetGestureTarget@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIREC.c)
 * Callees:
 *     <none>
 */

_DWORD *__stdcall TouchpadSettingsManager::SIDFromCustomMappingValue(_DWORD *a1, int a2)
{
  char *v2; // esi
  SID *v3; // esi
  _DWORD *result; // eax
  BYTE *v5; // esi

  v2 = (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
  while ( a2 != *(_DWORD *)v2 )
  {
    v2 += 24;
    if ( v2 == (char *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
    {
      v3 = &SID_TouchpadActionsGestureHandler;
      goto LABEL_6;
    }
  }
  v3 = (SID *)(v2 + 4);
LABEL_6:
  result = a1;
  *a1 = *(_DWORD *)&v3->Revision;
  v5 = &v3->IdentifierAuthority.Value[2];
  a1[1] = *(_DWORD *)v5;
  v5 += 4;
  a1[2] = *(_DWORD *)v5;
  a1[3] = *((_DWORD *)v5 + 1);
  return result;
}
