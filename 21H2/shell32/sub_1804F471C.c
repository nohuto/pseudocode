/*
 * XREFs of sub_1804F471C @ 0x1804F471C
 * Callers:
 *     sub_1804F47B0 @ 0x1804F47B0 (sub_1804F47B0.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F471C(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi

  v2 = a1 - 168;
  if ( !a1 )
    v2 = 96LL;
  sub_1800593E8((_QWORD *)v2, a2);
  v4 = a1 - 152;
  if ( !a1 )
    v4 = 112LL;
  if ( *(_QWORD *)v4 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  *(_QWORD *)v4 = 0LL;
  if ( *(_QWORD *)v2 )
    (***(void (__fastcall ****)(_QWORD, const IID *, __int64))v2)(*(_QWORD *)v2, &iidInterface, v4);
  return 0LL;
}
