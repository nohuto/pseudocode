/*
 * XREFs of ?SIDFromSettingValueAndDirection@TouchpadSettingsManager@@ABE?AU_GUID@@W4PRECISIONTOUCHPAD_SLIDE_SETS@@W4TOUCHPAD_GESTURE_DIRECTION@@@Z @ 0x103B9444
 * Callers:
 *     ?GetGestureTarget@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadGesture@@@Z @ 0x103B9270 (-GetGestureTarget@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIREC.c)
 * Callees:
 *     <none>
 */

unsigned int *__stdcall TouchpadSettingsManager::SIDFromSettingValueAndDirection(unsigned int *a1, int a2, int a3)
{
  char *v3; // esi
  GUID *v4; // esi
  unsigned int *result; // eax
  unsigned __int16 *p_Data2; // esi

  v3 = (char *)&TouchpadSettingsManager::s_GestureSetToSIDMapping;
  while ( *(_DWORD *)v3 != a2 || *((_DWORD *)v3 + 1) != a3 )
  {
    v3 += 28;
    if ( v3 == (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping )
    {
      v4 = &GUID_NULL;
      goto LABEL_6;
    }
  }
  v4 = (GUID *)(v3 + 8);
LABEL_6:
  result = a1;
  *a1 = v4->Data1;
  p_Data2 = &v4->Data2;
  a1[1] = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  a1[2] = *(_DWORD *)p_Data2;
  a1[3] = *((_DWORD *)p_Data2 + 1);
  return result;
}
