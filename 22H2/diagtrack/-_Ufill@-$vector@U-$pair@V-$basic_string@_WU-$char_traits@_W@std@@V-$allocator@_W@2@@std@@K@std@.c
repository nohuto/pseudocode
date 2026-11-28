/*
 * XREFs of ?_Ufill@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x180062268
 * Callers:
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x180062030 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18001C564 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Ufill(__int64 a1, __int64 a2, __int64 a3)
{
  for ( ; a3; --a3 )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    *(_DWORD *)(a2 + 32) = 0;
    a2 += 40LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>((char *)a2, (char *)a2);
  return a2;
}
