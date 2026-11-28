/*
 * XREFs of ?CancelDrag@CEdgeInvoker@@UAGJXZ @ 0x103D3760
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::CancelDrag(CEdgeInvoker *this)
{
  return (*(int (__thiscall **)(char *))(*((_DWORD *)this - 4) + 64))((char *)this - 16);
}
