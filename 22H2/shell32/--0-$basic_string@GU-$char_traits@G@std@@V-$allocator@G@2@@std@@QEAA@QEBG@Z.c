/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800AC030
 * Callers:
 *     _dynamic_initializer_for__c_retailDemoHotspot__ @ 0x180002700 (_dynamic_initializer_for__c_retailDemoHotspot__.c)
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z @ 0x1801266AC (-IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x180126734 (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?TryGetPublisherIds@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x180126B04 (-TryGetPublisherIds@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$char_.c)
 *     ?TryGetPublisherNames@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x180126BCC (-TryGetPublisherNames@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$cha.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x1801276DC (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x18012A2F4 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x18014A0C0 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x18014A498 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x18014A8A4 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800AC11C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1800AC180 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::wstring::wstring(char *a1, _WORD *Src)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  SIZE_T v7; // rcx
  char *v8; // rbp
  size_t v9; // rbx
  char *v11; // rbp
  size_t v12; // rbx

  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( Src[v4] );
  v5 = *((_QWORD *)a1 + 3);
  if ( v4 <= 7 )
  {
    v11 = a1;
    if ( v5 >= 8 )
      v11 = *(char **)a1;
    *((_QWORD *)a1 + 2) = v4;
    v12 = 2 * v4;
    memmove_0(v11, Src, v12);
    *(_WORD *)&v11[v12] = 0;
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    v6 = std::wstring::_Calculate_growth(a1, v4);
    v7 = 2 * (v6 + 1);
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    *((_QWORD *)a1 + 2) = v4;
    *((_QWORD *)a1 + 3) = v6;
    v9 = 2 * v4;
    memcpy_0(v8, Src, v9);
    *(_WORD *)&v8[v9] = 0;
    if ( v5 >= 8 )
      std::_Deallocate<8,0>(*(_QWORD *)a1, 2 * v5 + 2);
    *(_QWORD *)a1 = v8;
  }
  return a1;
}
