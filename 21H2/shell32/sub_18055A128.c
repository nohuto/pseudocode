/*
 * XREFs of sub_18055A128 @ 0x18055A128
 * Callers:
 *     sub_18055A210 @ 0x18055A210 (sub_18055A210.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A128(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805F3FE8;
  a1[1] = off_1805F4060;
  a1[2] = off_1805F40E8;
  a1[3] = off_1805F4110;
  v2 = a1[6];
  a1[6] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C40(a1 + 5);
  return sub_180034C40(a1 + 4);
}
