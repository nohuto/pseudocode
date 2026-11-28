/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAK@Z @ 0x103B9040
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall TouchpadSettingsManager::GetGestureActionParameters(
        int a1,
        const struct TouchpadSettingsManager::SettingIdentifierEntry *a2,
        int a3,
        _DWORD *a4)
{
  const struct TouchpadSettingsManager::SettingIdentifierEntry *const *v4; // ecx
  int v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v4 = &TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  *a4 = 0;
  while ( *((_DWORD *)v4 + 1) != a3 || *v4 != a2 )
  {
    v4 += 4;
    if ( v4 == (const struct TouchpadSettingsManager::SettingIdentifierEntry *const *)"shell\\twinui\\touchpadgestureprov"
                                                                                      "ider\\lib\\touchpadgesturehandler.cpp" )
    {
      v5 = -2147467259;
      v6 = 325;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (void *)v5,
        v8,
        v9,
        v10);
      return v5;
    }
  }
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *))(**(_DWORD **)(a1 + 16) + 20))(
         *(_DWORD *)(**(_DWORD **)(a1 + 16) + 20),
         *(_DWORD *)(a1 + 16),
         *((_DWORD *)v4 + 3),
         &v10);
  if ( v5 < 0 )
  {
    v6 = 328;
    goto LABEL_6;
  }
  *a4 = v10;
  return 0;
}
