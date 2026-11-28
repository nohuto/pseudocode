/*
 * XREFs of sub_18057E784 @ 0x18057E784
 * Callers:
 *     sub_18057E884 @ 0x18057E884 (sub_18057E884.c)
 *     sub_18057EB40 @ 0x18057EB40 (sub_18057EB40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18057E784(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805CFB90;
  a1[1] = off_1805CFAB8;
  a1[2] = off_1805CFAF0;
  a1[3] = off_1805CFB30;
  a1[4] = &off_1805BF178;
  v2 = a1[11];
  if ( v2 )
  {
    a1[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18001757C(a1 + 10);
  return sub_18001757C(a1 + 7);
}
