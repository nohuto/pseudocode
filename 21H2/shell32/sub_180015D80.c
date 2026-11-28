/*
 * XREFs of sub_180015D80 @ 0x180015D80
 * Callers:
 *     sub_180155A30 @ 0x180155A30 (sub_180155A30.c)
 *     sub_180155A40 @ 0x180155A40 (sub_180155A40.c)
 *     sub_180155A50 @ 0x180155A50 (sub_180155A50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180015D80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 96LL))(a1, 1LL);
  return v1;
}
