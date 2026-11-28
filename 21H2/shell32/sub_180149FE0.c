/*
 * XREFs of sub_180149FE0 @ 0x180149FE0
 * Callers:
 *     sub_18014A1F8 @ 0x18014A1F8 (sub_18014A1F8.c)
 *     sub_18014F0D0 @ 0x18014F0D0 (sub_18014F0D0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18014A62C @ 0x18014A62C (sub_18014A62C.c)
 *     sub_18014A7DC @ 0x18014A7DC (sub_18014A7DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180149FE0(__int64 *a1, unsigned int *a2, __int64 a3)
{
  LPVOID v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 *v10; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v11; // [rsp+68h] [rbp+20h]

  v10 = a1;
  v6 = sub_1800B8AC0(0x28uLL);
  v11 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v8 = sub_18014A7DC(&v10, a3);
    v7 = sub_18014A62C(v6, *a2, v8);
  }
  *a1 = (v7 + 16) & -(__int64)(v7 != 0);
  return a1;
}
