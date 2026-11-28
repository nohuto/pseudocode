/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x1800379A4
 * Callers:
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180021F9C (-InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002285C (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022ACC (-InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180029288 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C07D0 (-_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800C5250 (-GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA-BV-$vector@V-$basic_str.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800D0790 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801292A8 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180038D5C (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?allocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180038E20 (-allocate@-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAPE.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r13
  _QWORD *v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // r8
  _QWORD *v18; // rdx
  _QWORD *v19; // r9
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  unsigned __int64 result; // rax
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-48h]
  void *v25; // [rsp+20h] [rbp-48h]
  char **v26; // [rsp+70h] [rbp+8h]
  char **v28; // [rsp+88h] [rbp+20h]

  v5 = (__int64)a2 - *a1;
  v6 = (a1[1] - *a1) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) >> 5;
  v9 = v8 >> 1;
  if ( v8 <= 0x7FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = std::allocator<std::wstring>::allocate(v9, v10);
  v12 = v11;
  v24 = v11;
  v13 = v5 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = v13 + v11;
  v28 = (char **)(v13 + v11 + 32);
  try
  {
    std::wstring::wstring((_QWORD *)(v13 + v11), a3);
    v26 = (char **)v14;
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
      v26 = (char **)v12;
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
    std::vector<std::wstring>::_Change_array(a1, v12, v7, v10, v24);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v21, v26, v28);
    std::allocator<std::wstring>::deallocate(v23, v25, v10);
    throw;
  }
  return result;
}
