/*
 * XREFs of ?StartDrag@CEdgeInvoker@@UAGJUtagPOINT@@@Z @ 0x103D3B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::StartDrag(CEdgeInvoker *this, struct tagPOINT a2)
{
  return (*(int (__thiscall **)(char *, LONG, LONG))(*((_DWORD *)this - 4) + 52))((char *)this - 16, a2.x, a2.y);
}
