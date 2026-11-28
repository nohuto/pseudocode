/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18009FD50
 * Callers:
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18006338C (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18009DEA8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1801B4868 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V-$function@$$A6A_.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F2D80 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180065138 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, __int64 a2, __int16 a3)
{
  std::wstring::push_back((_QWORD *)a2, a3);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  return a1;
}
