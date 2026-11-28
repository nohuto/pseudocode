/*
 * XREFs of ?ContinueDrag@CEdgeInvoker@@UAGJUtagPOINT@@@Z @ 0x103D3890
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::ContinueDrag(CEdgeInvoker *this, struct tagPOINT a2)
{
  return (*(int (__thiscall **)(char *, LONG, LONG))(*((_DWORD *)this - 4) + 56))((char *)this - 16, a2.x, a2.y);
}
