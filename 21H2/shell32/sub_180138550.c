/*
 * XREFs of sub_180138550 @ 0x180138550
 * Callers:
 *     sub_18013852C @ 0x18013852C (sub_18013852C.c)
 * Callees:
 *     sub_1802A8E88 @ 0x1802A8E88 (sub_1802A8E88.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180138550(__int64 a1, _QWORD *a2)
{
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 && std::basic_streambuf<unsigned short>::pptr(a1) )
  {
    std::basic_streambuf<unsigned short>::pbase(a1);
    std::basic_streambuf<unsigned short>::pptr(a1);
LABEL_7:
    sub_1802A8E88(a2);
    return a2;
  }
  if ( (*(_BYTE *)(a1 + 112) & 4) == 0 && std::basic_streambuf<unsigned short>::gptr(a1) )
  {
    std::basic_streambuf<unsigned short>::eback(a1);
    std::basic_streambuf<unsigned short>::egptr(a1);
    goto LABEL_7;
  }
  return a2;
}
