/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeInvoker@@UAGJUtagPOINT@@@Z @ 0x103D3A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::ObservedMouseButtonDown(CEdgeInvoker *this, struct tagPOINT a2)
{
  (*(void (__thiscall **)(char *, LONG, LONG))(*((_DWORD *)this - 4) + 40))((char *)this - 16, a2.x, a2.y);
  return 0;
}
