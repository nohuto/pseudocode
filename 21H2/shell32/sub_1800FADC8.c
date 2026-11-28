/*
 * XREFs of sub_1800FADC8 @ 0x1800FADC8
 * Callers:
 *     sub_1800FAD8C @ 0x1800FAD8C (sub_1800FAD8C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800BBAA4 @ 0x1800BBAA4 (sub_1800BBAA4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FADC8(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  *(_QWORD *)a1 = off_1805C29A8;
  *(_QWORD *)(a1 + 8) = off_1805C2978;
  *(_QWORD *)(a1 + 16) = off_1805C2958;
  *(_QWORD *)(a1 + 24) = off_1805C2928;
  *(_QWORD *)(a1 + 40) = off_1805C2900;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v4 = 0LL;
      do
      {
        sub_1800056F0((__int64 *)(v4 + *(_QWORD *)(a1 + 72)));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 80) );
      v2 = *(void **)(a1 + 72);
    }
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800BBAA4((_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 24) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 32));
}
