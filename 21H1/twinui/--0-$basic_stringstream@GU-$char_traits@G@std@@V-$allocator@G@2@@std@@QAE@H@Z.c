/*
 * XREFs of ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x1024F405
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6 (-LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x1029A09A (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x1024F26D (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QAE@PAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IAE@XZ @ 0x1024F33E (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IAE@XZ.c)
 */

_DWORD *__thiscall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *v4; // esi
  _DWORD *result; // eax

  *this = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_istream<unsigned short>'};
  this[4] = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_ostream<unsigned short>'};
  this[26] = &std::basic_ios<unsigned short>::`vftable';
  v4 = this + 6;
  std::basic_iostream<unsigned short>::basic_iostream<unsigned short>(this, (int)(this + 6), (int)this);
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 104;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(v4);
  v4[14] = 0;
  result = this;
  v4[15] = 0;
  *v4 = &std::basic_stringbuf<unsigned short>::`vftable';
  return result;
}
