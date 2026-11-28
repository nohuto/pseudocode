/*
 * XREFs of ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x180046B34
 * Callers:
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x180046AC8 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1800487F4 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180048854 (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180048A50 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 * Callees:
 *     ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x180046BF4 (--$use_facet@V-$collate@_W@std@@@std@@YAAEBV-$collate@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180046D54 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::regex_traits<wchar_t>::regex_traits<wchar_t>(_QWORD *a1)
{
  a1[3] = std::locale::_Init(1);
  *a1 = std::use_facet<std::collate<wchar_t>>((std::locale *)(a1 + 2));
  a1[1] = std::use_facet<std::ctype<wchar_t>>((std::locale *)(a1 + 2));
  return a1;
}
