/*
 * XREFs of ?GetGestureSetting@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@PAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x103B90C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall TouchpadSettingsManager::GetGestureSetting(int a1, int a2, int *a3)
{
  int v3; // ecx
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = 0;
  v9 = 0;
  *a3 = 0;
  switch ( a2 )
  {
    case 0:
      break;
    case 1:
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**(_DWORD **)(a1 + 16) + 20))(
                     *(_DWORD *)(**(_DWORD **)(a1 + 16) + 20),
                     *(_DWORD *)(a1 + 16),
                     11,
                     &v9);
      if ( (int)v4 < 0 )
      {
        v5 = 157;
        goto LABEL_8;
      }
      goto LABEL_9;
    case 2:
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**(_DWORD **)(a1 + 16) + 20))(
                     *(_DWORD *)(**(_DWORD **)(a1 + 16) + 20),
                     *(_DWORD *)(a1 + 16),
                     12,
                     &v9);
      if ( (int)v4 < 0 )
      {
        v5 = 161;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          v5,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          v4,
          v7,
          v8,
          v9);
        return v4;
      }
LABEL_9:
      v3 = v9;
      break;
  }
  *a3 = v3;
  return 0;
}
