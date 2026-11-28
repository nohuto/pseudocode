/*
 * XREFs of ?GetGestureAction@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x103B8F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@ABE_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAW4SETTING_IDENTIFIER@@@Z @ 0x103B8EFA (-GetCustomSettingIdentifier@TouchpadSettingsManager@@ABE_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GE.c)
 */

int __stdcall TouchpadSettingsManager::GetGestureAction(
        int a1,
        const struct TouchpadSettingsManager::SettingIdentifierEntry *a2,
        int a3,
        const struct TouchpadSettingsManager::GestureSetActionEntry **a4)
{
  const struct TouchpadSettingsManager::GestureSetActionEntry *v4; // ecx
  _DWORD *v5; // ebx
  int v6; // esi
  int v7; // edx
  const struct TouchpadSettingsManager::GestureSetActionEntry *v9; // eax
  const struct TouchpadSettingsManager::GestureSetActionEntry *const *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  int v13; // [esp+8h] [ebp-Ch]
  int v14; // [esp+Ch] [ebp-8h] BYREF
  const struct TouchpadSettingsManager::GestureSetActionEntry *v15; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v4 = 0;
  v15 = 0;
  *a4 = 0;
  if ( !a2 )
    return 0;
  if ( a2 == (const struct TouchpadSettingsManager::SettingIdentifierEntry *)1 )
  {
    v5 = (_DWORD *)(a1 + 16);
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int, const struct TouchpadSettingsManager::GestureSetActionEntry **))(**(_DWORD **)(a1 + 16) + 20))(
           *(_DWORD *)(**(_DWORD **)(a1 + 16) + 20),
           *(_DWORD *)(a1 + 16),
           11,
           &v15);
    if ( v6 < 0 )
    {
      v7 = 281;
      goto LABEL_8;
    }
  }
  else
  {
    if ( a2 != (const struct TouchpadSettingsManager::SettingIdentifierEntry *)2 )
      goto LABEL_15;
    v5 = (_DWORD *)(a1 + 16);
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int, const struct TouchpadSettingsManager::GestureSetActionEntry **))(**(_DWORD **)(a1 + 16) + 20))(
           *(_DWORD *)(**(_DWORD **)(a1 + 16) + 20),
           *(_DWORD *)(a1 + 16),
           12,
           &v15);
    if ( v6 < 0 )
    {
      v7 = 285;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (void *)v6,
        v11,
        v12,
        v13);
      return v6;
    }
  }
  v4 = v15;
  if ( v15 == (const struct TouchpadSettingsManager::GestureSetActionEntry *)0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(a2, a3, &v14) )
    {
      v6 = -2147467259;
      v7 = 300;
      goto LABEL_8;
    }
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int, const struct TouchpadSettingsManager::GestureSetActionEntry **))(*(_DWORD *)*v5 + 20))(
           *(_DWORD *)(*(_DWORD *)*v5 + 20),
           *v5,
           v14,
           &v15);
    if ( v6 < 0 )
    {
      v7 = 302;
      goto LABEL_8;
    }
    v9 = v15;
    goto LABEL_21;
  }
LABEL_15:
  v10 = &TouchpadSettingsManager::s_GestureSetToActionMapping;
  while ( *v10 != v4 || *((_DWORD *)v10 + 1) != a3 )
  {
    v10 += 3;
    if ( v10 == &TouchpadSettingsManager::s_GestureToSettingIdentifierMapping )
      return 0;
  }
  v9 = (const struct TouchpadSettingsManager::GestureSetActionEntry *)*((_DWORD *)v10 + 2);
LABEL_21:
  *a4 = v9;
  return 0;
}
