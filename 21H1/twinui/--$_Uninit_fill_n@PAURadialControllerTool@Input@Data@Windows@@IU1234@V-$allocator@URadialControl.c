/*
 * XREFs of ??$_Uninit_fill_n@PAURadialControllerTool@Input@Data@Windows@@IU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YGXPAURadialControllerTool@Input@Data@Windows@@IPBU1234@AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296E87
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z @ 0x10298094 (--0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z.c)
 */

void __fastcall std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned int,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool *a1,
        int a2,
        struct Windows::Data::Input::RadialControllerTool *a3,
        int a4,
        int a5,
        int a6)
{
  while ( a2 )
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(a1, a3);
    --a2;
    a1 = (Windows::Data::Input::RadialControllerTool *)((char *)a1 + 88);
  }
}
