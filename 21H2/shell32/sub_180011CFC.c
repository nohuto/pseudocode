/*
 * XREFs of sub_180011CFC @ 0x180011CFC
 * Callers:
 *     sub_180011CC0 @ 0x180011CC0 (sub_180011CC0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180012294 @ 0x180012294 (sub_180012294.c)
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180011CFC(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &off_1805AF688;
  *(_QWORD *)(a1 + 16) = off_1805AF568;
  *(_QWORD *)(a1 + 24) = off_1805AF540;
  *(_QWORD *)(a1 + 32) = off_1805AF508;
  *(_QWORD *)(a1 + 56) = off_1805AF4D8;
  *(_QWORD *)(a1 + 64) = off_1805AF420;
  *(_QWORD *)(a1 + 72) = off_1805AF368;
  *(_QWORD *)(a1 + 328) = off_1805AF330;
  sub_180012294();
  sub_1800056F0((__int64 *)(a1 + 368));
  CoTaskMemFree(*(LPVOID *)(a1 + 360));
  v2 = *(void **)(a1 + 352);
  if ( v2 )
  {
    sub_180049370(v2);
    *(_QWORD *)(a1 + 352) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 344) )
    sub_18002AC30();
  return sub_180011DC0(a1);
}
