/*
 * XREFs of ?_Tidy@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IAEXXZ @ 0x699A1F53
 * Callers:
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x6999E876 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall std::basic_stringbuf<unsigned short>::_Tidy(int this)
{
  int v2; // eax
  unsigned int v3; // edi
  _DWORD *v4; // eax
  int result; // eax

  if ( (*(_BYTE *)(this + 60) & 1) != 0 )
  {
    if ( std::basic_streambuf<unsigned short>::pptr() )
      v2 = std::basic_streambuf<unsigned short>::epptr(this);
    else
      v2 = std::basic_streambuf<unsigned short>::egptr(this);
    v3 = (v2 - std::basic_streambuf<unsigned short>::eback(this)) & 0xFFFFFFFE;
    v4 = (_DWORD *)std::basic_streambuf<unsigned short>::eback(this);
    if ( v3 >= 0x1000 )
    {
      if ( (unsigned int)v4 - *(v4 - 1) - 4 > 0x1F )
        __invalid_parameter_noinfo_noreturn();
      v4 = (_DWORD *)*(v4 - 1);
    }
    operator delete(v4);
  }
  std::basic_streambuf<unsigned short>::setg(this, 0, 0, 0);
  result = std::basic_streambuf<unsigned short>::setp(this, 0, 0);
  *(_DWORD *)(this + 60) &= ~1u;
  *(_DWORD *)(this + 56) = 0;
  return result;
}
