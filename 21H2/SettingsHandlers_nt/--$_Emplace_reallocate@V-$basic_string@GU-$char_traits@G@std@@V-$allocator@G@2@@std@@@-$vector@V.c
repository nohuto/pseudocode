/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800377D0
 * Callers:
 *     _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x18002022C (_anonymous_namespace_--IsDriverSupportedByNarrator.c)
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002285C (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800298D8 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18006DCFC (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C70C4 (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180128FB0 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801292A8 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x1801DFD80 (--$WstringContainerFromDelimitedString@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180038D5C (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?allocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180038E20 (-allocate@-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAPE.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  _QWORD *v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rbx

  v6 = (__int64)a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = std::allocator<std::wstring>::allocate(v10, v11);
  v13 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = v13 + v12;
  *(_QWORD *)(v14 + 16) = 0LL;
  *(_QWORD *)(v14 + 24) = 0LL;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *(_OWORD *)(v14 + 16) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v15 = (_QWORD *)a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    if ( (_QWORD *)v16 != v15 )
    {
      v17 = (_QWORD *)(v12 + 24);
      do
      {
        *(v17 - 1) = 0LL;
        *v17 = 0LL;
        *(_OWORD *)(v17 - 3) = *(_OWORD *)v16;
        *(_OWORD *)(v17 - 1) = *(_OWORD *)(v16 + 16);
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 7LL;
        *(_WORD *)v16 = 0;
        v17 += 4;
        v16 += 32LL;
      }
      while ( (_QWORD *)v16 != v15 );
    }
  }
  else
  {
    if ( (_QWORD *)v16 != a2 )
    {
      v18 = (_QWORD *)(v12 + 24);
      do
      {
        *(v18 - 1) = 0LL;
        *v18 = 0LL;
        *(_OWORD *)(v18 - 3) = *(_OWORD *)v16;
        *(_OWORD *)(v18 - 1) = *(_OWORD *)(v16 + 16);
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 7LL;
        *(_WORD *)v16 = 0;
        v18 += 4;
        v16 += 32LL;
      }
      while ( (_QWORD *)v16 != a2 );
      v15 = (_QWORD *)a1[1];
    }
    if ( a2 != v15 )
    {
      v19 = (_QWORD *)(v14 + 56);
      v20 = (unsigned __int64)a2 - v13 - v12;
      do
      {
        *(v19 - 1) = 0LL;
        *v19 = 0LL;
        *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 56);
        *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 40);
        *(_QWORD *)((char *)v19 + v20 - 40) = 0LL;
        *(_QWORD *)((char *)v19 + v20 - 32) = 7LL;
        *(_WORD *)((char *)v19 + v20 - 56) = 0;
        v19 += 4;
      }
      while ( (_QWORD *)((char *)v19 + v20 - 56) != v15 );
    }
  }
  std::vector<std::wstring>::_Change_array(a1, v12, v8, v11, v12);
  return v13 + *a1;
}
