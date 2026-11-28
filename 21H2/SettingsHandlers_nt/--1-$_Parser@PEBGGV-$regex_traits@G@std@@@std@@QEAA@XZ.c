/*
 * XREFs of ??1?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800C831C
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::_Reset_unsigned_short_const____::_1_::dtor$0 @ 0x1802371C3 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--_Reset_unsigned_short_cons.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::~_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        _QWORD *a1)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  v2 = (char *)a1[4];
  if ( v2 )
  {
    v3 = (a1[6] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v5 = v3 + 39;
      v6 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
        JUMPOUT(0x1800C8382LL);
      }
      v2 = v4;
    }
    operator delete(v2);
    a1[4] = 0LL;
    a1[5] = 0LL;
    a1[6] = 0LL;
  }
}
