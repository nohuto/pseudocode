/*
 * XREFs of ?CommitDrag@CEdgeInvoker@@UAGJUtagPOINT@@@Z @ 0x103D37D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::CommitDrag(CEdgeInvoker *this, struct tagPOINT a2)
{
  return (*(int (__thiscall **)(char *, LONG, LONG))(*((_DWORD *)this - 4) + 60))((char *)this - 16, a2.x, a2.y);
}
