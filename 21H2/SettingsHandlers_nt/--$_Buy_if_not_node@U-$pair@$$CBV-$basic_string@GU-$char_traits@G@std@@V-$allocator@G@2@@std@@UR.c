/*
 * XREFs of ??$_Buy_if_not_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@U_Not_a_node_tag@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@1@@Z @ 0x1801A9588
 * Callers:
 *     ??$_Insert_at@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@1@U_Not_a_node_tag@1@@Z @ 0x1801A8AA8 (--$_Insert_at@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialC.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Buy_if_not_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbp
  _QWORD *v6; // [rsp+28h] [rbp-10h]

  v4 = *a1;
  v6 = operator new(0xA0uLL);
  std::wstring::wstring(v6 + 4, a3);
  v6[10] = 0LL;
  v6[11] = 0LL;
  *((_OWORD *)v6 + 4) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)v6 + 5) = *(_OWORD *)(a3 + 48);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 7LL;
  *(_WORD *)(a3 + 32) = 0;
  v6[14] = 0LL;
  v6[15] = 0LL;
  *((_OWORD *)v6 + 6) = *(_OWORD *)(a3 + 64);
  *((_OWORD *)v6 + 7) = *(_OWORD *)(a3 + 80);
  *(_QWORD *)(a3 + 80) = 0LL;
  *(_QWORD *)(a3 + 88) = 7LL;
  *(_WORD *)(a3 + 64) = 0;
  v6[18] = 0LL;
  v6[19] = 0LL;
  *((_OWORD *)v6 + 8) = *(_OWORD *)(a3 + 96);
  *((_OWORD *)v6 + 9) = *(_OWORD *)(a3 + 112);
  *(_QWORD *)(a3 + 112) = 0LL;
  *(_QWORD *)(a3 + 120) = 7LL;
  *(_WORD *)(a3 + 96) = 0;
  *v6 = v4;
  v6[1] = v4;
  v6[2] = v4;
  *((_WORD *)v6 + 12) = 0;
  return v6;
}
