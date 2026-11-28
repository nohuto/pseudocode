/*
 * XREFs of ?resize@?$vector@_WV?$allocator@_W@std@@@std@@QEAAX_K@Z @ 0x180198190
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x180196714 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180188018 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 */

void __fastcall std::vector<wchar_t>::resize(__int64 *a1, unsigned __int64 a2)
{
  char *v2; // rsi
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  char *v6; // rax
  size_t v7; // rbx

  v2 = (char *)a1[1];
  v4 = *a1;
  v5 = (__int64)&v2[-*a1] >> 1;
  if ( a2 >= v5 )
  {
    if ( a2 <= v5 )
      return;
    if ( a2 > (a1[2] - v4) >> 1 )
    {
      std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>((__int64)a1, a2);
      return;
    }
    v7 = 2 * (a2 - v5);
    memset_0(v2, 0, v7);
    v6 = &v2[v7];
  }
  else
  {
    v6 = (char *)(v4 + 2 * a2);
  }
  a1[1] = (__int64)v6;
}
