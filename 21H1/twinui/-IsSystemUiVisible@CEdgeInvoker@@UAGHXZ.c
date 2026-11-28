/*
 * XREFs of ?IsSystemUiVisible@CEdgeInvoker@@UAGHXZ @ 0x103D39A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::IsSystemUiVisible(CEdgeInvoker *this)
{
  return (*(int (__thiscall **)(char *))(*((_DWORD *)this - 3) + 72))((char *)this - 12);
}
