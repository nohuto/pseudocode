/*
 * XREFs of ?IsHintSupported@CEdgeInvoker@@UAGHXZ @ 0x103D3970
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::IsHintSupported(CEdgeInvoker *this)
{
  return (*(int (__thiscall **)(char *))(*((_DWORD *)this - 3) + 32))((char *)this - 12);
}
