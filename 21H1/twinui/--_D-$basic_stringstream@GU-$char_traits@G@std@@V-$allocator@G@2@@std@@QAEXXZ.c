/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXXZ @ 0x1024FCAA
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6 (-LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x1029A09A (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x1024F76E (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 */

void __thiscall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        _DWORD *this)
{
  struct std::ios_base *v1; // esi

  v1 = (struct std::ios_base *)(this + 26);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(this + 26);
  *(_DWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
