/*
 * XREFs of sub_1801203C0 @ 0x1801203C0
 * Callers:
 *     DllGetActivationFactory @ 0x1801E0B00 (DllGetActivationFactory.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_1801202E8 @ 0x1801202E8 (sub_1801202E8.c)
 *     sub_180120724 @ 0x180120724 (sub_180120724.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1801203C0(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  SIZE_T v6; // rbx
  __int64 v7; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  v5 = (v3 - *a2) >> 6;
  if ( v5 )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFLL )
      sub_180120724();
    v6 = v5 << 6;
    v7 = sub_18004052C(v6);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = v6 + v7;
    a1[1] = sub_1801202E8((__int64)a1, v4, v3, v7);
  }
  return a1;
}
