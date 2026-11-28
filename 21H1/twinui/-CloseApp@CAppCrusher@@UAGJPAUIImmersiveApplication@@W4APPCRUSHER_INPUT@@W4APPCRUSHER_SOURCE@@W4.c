/*
 * XREFs of ?CloseApp@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x101B1520
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppCrusher::CloseApp(int a1, int a2, int a3, int a4, int a5)
{
  return (*(int (__thiscall **)(_DWORD, int, int, int, int, int, _DWORD))(*(_DWORD *)a1 + 20))(
           *(_DWORD *)(*(_DWORD *)a1 + 20),
           a1,
           a2,
           a3,
           a4,
           a5,
           0);
}
