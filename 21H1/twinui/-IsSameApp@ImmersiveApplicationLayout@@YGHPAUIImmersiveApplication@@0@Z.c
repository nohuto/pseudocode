/*
 * XREFs of ?IsSameApp@ImmersiveApplicationLayout@@YGHPAUIImmersiveApplication@@0@Z @ 0x103D08F8
 * Callers:
 *     ?ApplicationChanged@CLockScreenCallBroker@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x102C7630 (-ApplicationChanged@CLockScreenCallBroker@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUH.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __fastcall ImmersiveApplicationLayout::IsSameApp(int a1, int a2)
{
  BOOL result; // eax
  int v3; // [esp+0h] [ebp-4h] BYREF

  result = 0;
  v3 = 0;
  if ( !a1 )
    return a2 == 0;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 52))(*(_DWORD *)(*(_DWORD *)a1 + 52), a1, a2, &v3);
    return v3;
  }
  return result;
}
