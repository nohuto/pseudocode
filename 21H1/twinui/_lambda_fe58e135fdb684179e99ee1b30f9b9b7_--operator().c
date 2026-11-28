/*
 * XREFs of _lambda_fe58e135fdb684179e99ee1b30f9b9b7_::operator() @ 0x10230CB6
 * Callers:
 *     DragViewEventSource::_CallHandler__lambda_fe58e135fdb684179e99ee1b30f9b9b7___ @ 0x102308A6 (DragViewEventSource--_CallHandler__lambda_fe58e135fdb684179e99ee1b30f9b9b7___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_fe58e135fdb684179e99ee1b30f9b9b7_::operator()(_DWORD *this, int *a2)
{
  int v2; // esi

  v2 = *a2;
  if ( *(_BYTE *)*this )
    return (*(int (__thiscall **)(_DWORD, int *, _DWORD))(v2 + 32))(*(_DWORD *)(v2 + 32), a2, this[1]);
  else
    return (*(int (__thiscall **)(_DWORD, int *, _DWORD, _DWORD, _DWORD))(v2 + 28))(
             *(_DWORD *)(v2 + 28),
             a2,
             this[1],
             *(_DWORD *)this[2],
             *(_DWORD *)(this[2] + 4));
}
