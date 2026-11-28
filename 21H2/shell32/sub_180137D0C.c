/*
 * XREFs of sub_180137D0C @ 0x180137D0C
 * Callers:
 *     sub_180136404 @ 0x180136404 (sub_180136404.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

__int64 __fastcall sub_180137D0C(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rax
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
  {
    if ( std::basic_streambuf<unsigned short>::pptr() )
      v2 = std::basic_streambuf<unsigned short>::epptr(a1);
    else
      v2 = std::basic_streambuf<unsigned short>::egptr(a1);
    v3 = (v2 - std::basic_streambuf<unsigned short>::eback(a1)) >> 1;
    v4 = (void *)std::basic_streambuf<unsigned short>::eback(a1);
    sub_180120238(v4, 2 * v3);
  }
  std::basic_streambuf<unsigned short>::setg(a1, 0LL, 0LL, 0LL);
  result = std::basic_streambuf<unsigned short>::setp(a1, 0LL, 0LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) &= ~1u;
  return result;
}
