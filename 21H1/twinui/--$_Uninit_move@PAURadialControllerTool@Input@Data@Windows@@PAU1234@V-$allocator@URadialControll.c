/*
 * XREFs of ??$_Uninit_move@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YGPAURadialControllerTool@Input@Data@Windows@@PAU1234@00AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F6B
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10297F7F (--0RadialControllerActionTriggers@Input@Data@Windows@@QAE@$$QAU0123@@Z.c)
 */

_DWORD *__fastcall std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        int a1,
        _BYTE *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6)
{
  _DWORD *v8; // edi

  if ( (_BYTE *)a1 != a2 )
  {
    v8 = (_DWORD *)(a1 + 28);
    do
    {
      *a3 = *(v8 - 7);
      std::wstring::wstring(a3 + 1, v8 - 6);
      std::wstring::wstring(a3 + 7, v8);
      Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(v8 + 6);
      v8 += 22;
      a3 += 22;
    }
    while ( v8 - 7 != (_DWORD *)a2 );
  }
  return a3;
}
