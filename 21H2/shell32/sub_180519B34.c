/*
 * XREFs of sub_180519B34 @ 0x180519B34
 * Callers:
 *     sub_180519C0C @ 0x180519C0C (sub_180519C0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180519B34(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = &off_1805F2080;
  a1[1] = off_1805F20E8;
  a1[2] = off_1805F22B8;
  a1[7] = off_1805F22E8;
  v2 = a1[8];
  a1[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_1800139E0((__int64)a1);
}
