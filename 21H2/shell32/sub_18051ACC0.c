/*
 * XREFs of sub_18051ACC0 @ 0x18051ACC0
 * Callers:
 *     sub_18015D530 @ 0x18015D530 (sub_18015D530.c)
 *     sub_18015D540 @ 0x18015D540 (sub_18015D540.c)
 *     sub_18051A450 @ 0x18051A450 (sub_18051A450.c)
 *     sub_18051ACA0 @ 0x18051ACA0 (sub_18051ACA0.c)
 *     sub_18051EA60 @ 0x18051EA60 (sub_18051EA60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051ACC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 96);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 144LL))(a1, 1LL);
  return v1;
}
