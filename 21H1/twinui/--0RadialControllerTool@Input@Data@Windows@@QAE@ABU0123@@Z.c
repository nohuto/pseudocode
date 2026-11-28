/*
 * XREFs of ??0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z @ 0x10298094
 * Callers:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@PAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@2@@std@@YGPAURadialControllerTool@Input@Data@Windows@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@0@0PAU1234@AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296CEE (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@URadialControllerTool@.c)
 *     ??$_Uninit_fill_n@PAURadialControllerTool@Input@Data@Windows@@IU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YGXPAURadialControllerTool@Input@Data@Windows@@IPBU1234@AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296E87 (--$_Uninit_fill_n@PAURadialControllerTool@Input@Data@Windows@@IU1234@V-$allocator@URadialControl.c)
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ??$_Uninit_copy@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YGPAURadialControllerTool@Input@Data@Windows@@PAU1234@00AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102A6FF3 (--$_Uninit_copy@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V-$allocator@URadialControll.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@ABV01@@Z @ 0x101E50CD (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@ABV01@@Z.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QAE@ABV01@@Z @ 0x10297B71 (--0-$vector@HV-$allocator@H@std@@@std@@QAE@ABV01@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__thiscall Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        Windows::Data::Input::RadialControllerTool *this,
        void **a2)
{
  *(_DWORD *)this = *a2;
  std::wstring::wstring((int)this + 4, a2 + 1);
  std::wstring::wstring((int)this + 28, a2 + 7);
  std::vector<int>::vector<int>((_DWORD **)this + 13, (_DWORD **)a2 + 13);
  std::vector<int>::vector<int>((_DWORD **)this + 16, (_DWORD **)a2 + 16);
  std::vector<int>::vector<int>((_DWORD **)this + 19, (_DWORD **)a2 + 19);
  return this;
}
