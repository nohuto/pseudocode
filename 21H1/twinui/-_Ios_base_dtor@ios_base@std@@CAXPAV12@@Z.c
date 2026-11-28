/*
 * XREFs of ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4
 * Callers:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UAE@XZ @ 0x1024F6E5 (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UAE@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXXZ @ 0x1024FCAA (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXXZ.c)
 *     ??_G?$basic_ios@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FCD0 (--_G-$basic_ios@GU-$char_traits@G@std@@@std@@UAEPAXI@Z.c)
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FCFA (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@UAEPAXI@Z.c)
 *     ??_E?$basic_istream@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FD2E (--_E-$basic_istream@GU-$char_traits@G@std@@@std@@UAEPAXI@Z.c)
 *     ??_E?$basic_ostream@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FD72 (--_E-$basic_ostream@GU-$char_traits@G@std@@@std@@UAEPAXI@Z.c)
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAEPAXI@Z @ 0x1024FE46 (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAEPAXI@Z.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6 (-LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x1029A09A (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 *     ??3@YAXPAX@Z_0 @ 0x1012674E (--3@YAXPAX@Z_0.c)
 *     ?_Tidy@ios_base@std@@AAEXXZ @ 0x101277E3 (-_Tidy@ios_base@std@@AAEXXZ.c)
 */

void __cdecl std::ios_base::_Ios_base_dtor(struct std::ios_base *a1)
{
  int v1; // eax
  std::locale *v2; // esi

  v1 = *((_DWORD *)a1 + 2);
  if ( !v1 || (--byte_1043BDC0[v1], byte_1043BDC0[v1] <= 0) )
  {
    std::ios_base::_Tidy(a1);
    v2 = (std::locale *)*((_DWORD *)a1 + 12);
    if ( v2 )
    {
      std::locale::~locale(v2);
      operator delete(v2);
    }
  }
}
