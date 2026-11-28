/*
 * XREFs of sub_1802BE54C @ 0x1802BE54C
 * Callers:
 *     sub_1802BE600 @ 0x1802BE600 (sub_1802BE600.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802BE248 @ 0x1802BE248 (sub_1802BE248.c)
 *     sub_1802BE90C @ 0x1802BE90C (sub_1802BE90C.c)
 *     sub_1802C2080 @ 0x1802C2080 (sub_1802C2080.c)
 *     sub_1802C2308 @ 0x1802C2308 (sub_1802C2308.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BE54C(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rbx

  *a1 = 0LL;
  v6 = sub_180114470(0x110uLL);
  if ( v6 )
  {
    v8 = sub_1802BE90C(v6);
    v7 = sub_1802C2308(v8, *a2, a3);
    if ( v7 >= 0 )
      v7 = sub_1802BE248(v8, &xmmword_180627E08, a1);
    if ( v8 )
      sub_1802C2080(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
