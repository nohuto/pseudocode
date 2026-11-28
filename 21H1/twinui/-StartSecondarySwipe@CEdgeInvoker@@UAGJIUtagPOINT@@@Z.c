/*
 * XREFs of ?StartSecondarySwipe@CEdgeInvoker@@UAGJIUtagPOINT@@@Z @ 0x103D3B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::StartSecondarySwipe(CEdgeInvoker *this, unsigned int a2, struct tagPOINT a3)
{
  return (*(int (__thiscall **)(char *, LONG, LONG))(*((_DWORD *)this - 6) + 68))((char *)this - 24, a3.x, a3.y);
}
