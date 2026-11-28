/*
 * XREFs of sub_18014A128 @ 0x18014A128
 * Callers:
 *     sub_18014C29C @ 0x18014C29C (sub_18014C29C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_180148CC0 @ 0x180148CC0 (sub_180148CC0.c)
 *     sub_18014A6AC @ 0x18014A6AC (sub_18014A6AC.c)
 *     sub_18014E8D4 @ 0x18014E8D4 (sub_18014E8D4.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 *__fastcall sub_18014A128(unsigned __int64 *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  sub_18014E8D4(&v5);
  v2 = sub_1800B8AC0(0x40uLL);
  v3 = v2;
  if ( v2 )
  {
    sub_18014A6AC(v2, &v5);
    *v3 = &off_1805CF4E8;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = (unsigned __int64)(v3 + 2) & -(__int64)(v3 != 0LL);
  sub_180148CC0((__int64)&v5, (__int64)&v5, *(__int64 **)(v5 + 8));
  sub_180120238((void *)v5, 0x30uLL);
  return a1;
}
