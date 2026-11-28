/*
 * XREFs of ??1locale@std@@QAE@XZ @ 0x100A1A4E
 * Callers:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 *     std::_dynamic_atexit_destructor_for__classic_locale__ @ 0x1017C470 (std--_dynamic_atexit_destructor_for__classic_locale__.c)
 *     ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UAE@XZ @ 0x1024F74D (--1-$basic_streambuf@GU-$char_traits@G@std@@@std@@UAE@XZ.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x1024F76E (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@J@Z.c)
 *     ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FDC0 (--_E-$basic_streambuf@GU-$char_traits@G@std@@@std@@UAEPAXI@Z.c)
 *     ??_E?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAEPAXI@Z @ 0x1024FE00 (--_E-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAEPAXI@Z.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPBDIIII@Z @ 0x102550F5 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPADI@Z @ 0x1025585A (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@G_N@Z @ 0x10256450 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MBE-AV-_ea_10256450.c)
 *     ?widen@?$basic_ios@GU?$char_traits@G@std@@@std@@QBEGD@Z @ 0x1025712C (-widen@-$basic_ios@GU-$char_traits@G@std@@@std@@QBEGD@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@H@Z @ 0x10299669 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall std::locale::~locale(std::locale *this)
{
  void (__thiscall ***v1)(_DWORD, int); // eax

  if ( *(_DWORD *)this )
  {
    v1 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(_DWORD))(**(_DWORD **)this + 8))(*(_DWORD *)this);
    if ( v1 )
      (**v1)(v1, 1);
  }
}
