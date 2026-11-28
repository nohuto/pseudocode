/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@PAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@2@@std@@YGPAURadialControllerTool@Input@Data@Windows@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@0@0PAU1234@AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296CEE
 * Callers:
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAE@ABV01@@Z @ 0x10297BD2 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z @ 0x10298094 (--0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__thiscall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool>>>,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool *this,
        struct Windows::Data::Input::RadialControllerTool *a2,
        const struct Windows::Data::Input::RadialControllerTool *a3,
        int a4)
{
  const struct Windows::Data::Input::RadialControllerTool *v5; // eax

  v5 = a2;
  while ( v5 != a3 )
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(this, v5);
    this = (Windows::Data::Input::RadialControllerTool *)((char *)this + 88);
    v5 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 88);
    a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 88);
  }
  return this;
}
