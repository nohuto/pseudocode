/*
 * XREFs of sub_1804798B0 @ 0x1804798B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     sub_1802DCCB4 @ 0x1802DCCB4 (sub_1802DCCB4.c)
 *     sub_1804787C0 @ 0x1804787C0 (sub_1804787C0.c)
 *     sub_180478A8C @ 0x180478A8C (sub_180478A8C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804798B0(__int64 a1, IUnknown *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-28h]
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = (__int64)a2;
  v7 = 0;
  sub_18007BE88(13632, 0, a3, 2, 0LL, a2, v7);
  sub_1804787C0(v8, a1, v3);
  LOBYTE(v5) = 1;
  LODWORD(v3) = sub_1802DCCB4(v5, 0LL, 1, 0LL);
  sub_180478A8C(v8);
  return (unsigned int)v3;
}
