/*
 * XREFs of sub_1802B664C @ 0x1802B664C
 * Callers:
 *     sub_1802B6770 @ 0x1802B6770 (sub_1802B6770.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B664C(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *a1 = (__int64)off_1805DA398;
  a1[1] = (__int64)off_1805DA3D0;
  a1[2] = (__int64)off_1805DA378;
  a1[3] = (__int64)off_1805DA468;
  v2 = a1[11];
  if ( v2 )
  {
    a1[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18001757C(a1 + 10);
  sub_18001757C(a1 + 9);
  sub_18001757C(a1 + 8);
  v3 = a1[6];
  if ( v3 )
  {
    a1[6] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return sub_1802B6624((__int64)a1);
}
