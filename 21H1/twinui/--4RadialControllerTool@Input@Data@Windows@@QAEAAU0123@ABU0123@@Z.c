/*
 * XREFs of ??4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x1029961D
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x102A03AF (-erase@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x102A72BE (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995B9 (--4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 */

void **__thiscall Windows::Data::Input::RadialControllerTool::operator=(void **this, int a2)
{
  void **v3; // ecx

  v3 = this + 1;
  *this = *(void **)a2;
  if ( v3 != (void **)(a2 + 4) )
    std::wstring::assign(v3, (void **)(a2 + 4), 0, 0xFFFFFFFF);
  if ( this + 7 != (void **)(a2 + 28) )
    std::wstring::assign(this + 7, (void **)(a2 + 28), 0, 0xFFFFFFFF);
  Windows::Data::Input::RadialControllerActionTriggers::operator=(this + 13, (const void **)(a2 + 52));
  return this;
}
