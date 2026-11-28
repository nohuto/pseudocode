/*
 * XREFs of sub_180127238 @ 0x180127238
 * Callers:
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 * Callees:
 *     sub_1801270A0 @ 0x1801270A0 (sub_1801270A0.c)
 *     sub_1801291B0 @ 0x1801291B0 (sub_1801291B0.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall sub_180127238(__int64 a1, __int128 *a2)
{
  __int64 v3; // rcx
  int v5[4]; // [rsp+20h] [rbp-38h] BYREF
  int *v6; // [rsp+30h] [rbp-28h]
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v6 = &dword_180704190;
  v5[0] = 0;
  sub_1801270A0(a1, v5);
  v7 = *a2;
  sub_1801291B0(v3, &v7);
  return &dword_180704190;
}
