/*
 * XREFs of ?ObservedMouseMove@CEdgeInvoker@@UAGJUtagPOINT@@0@Z @ 0x103D3A50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::ObservedMouseMove(CEdgeInvoker *this, struct tagPOINT a2, struct tagPOINT a3)
{
  if ( !*((_BYTE *)this + 29) && !*((_BYTE *)this + 65) )
    (*(void (__thiscall **)(char *, LONG, LONG))(*((_DWORD *)this - 4) + 44))((char *)this - 16, a2.x, a2.y);
  return 0;
}
