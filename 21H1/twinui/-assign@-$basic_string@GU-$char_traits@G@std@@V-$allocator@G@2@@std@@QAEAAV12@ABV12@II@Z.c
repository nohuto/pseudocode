/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@ABV01@@Z @ 0x101E50CD (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@ABV01@@Z.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 *     ??4InputDialMenuItem@@QAEAAU0@ABU0@@Z @ 0x102994EF (--4InputDialMenuItem@@QAEAAU0@ABU0@@Z.c)
 *     ??4InputDialToolInfo@@QAEAAU0@ABU0@@Z @ 0x10299579 (--4InputDialToolInfo@@QAEAAU0@ABU0@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x1029961D (--4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z @ 0x1029A781 (-GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z.c)
 *     ??4SelectedToolUsageInfo@InputDialMenuStateModel@@QAEAAU01@ABU01@@Z @ 0x102A12FF (--4SelectedToolUsageInfo@InputDialMenuStateModel@@QAEAAU01@ABU01@@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ??4Variant@bond@@QAEAAU01@ABU01@@Z @ 0x103F3CBA (--4Variant@bond@@QAEAAU01@ABU01@@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B49 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@I@Z @ 0x101DE355 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@I@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@II@Z @ 0x101DE377 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@II@Z.c)
 */

void **__thiscall std::wstring::assign(void **this, void **a2, unsigned int a3, unsigned int a4)
{
  void **v4; // ebx
  void *v6; // edi
  unsigned int v7; // edi
  void *v8; // ecx
  size_t v10; // [esp-4h] [ebp-10h]

  v4 = a2;
  v6 = a2[4];
  if ( (unsigned int)v6 < a3 )
    std::wstring::_Xran();
  v7 = (unsigned int)v6 - a3;
  if ( a4 < v7 )
    v7 = a4;
  if ( this == a2 )
  {
    std::wstring::erase(v7 + a3);
    std::wstring::erase(0, a3);
  }
  else if ( std::wstring::_Grow((int)this, (int)a2, v7, 0) )
  {
    if ( (unsigned int)a2[5] >= 8 )
      v4 = (void **)*a2;
    if ( (unsigned int)this[5] < 8 )
      v8 = this;
    else
      v8 = *this;
    if ( v7 )
    {
      LODWORD(v10) = 2 * v7;
      memcpy(v8, (char *)v4 + 2 * a3, v10);
    }
    std::wstring::_Eos(this, v7);
  }
  return this;
}
