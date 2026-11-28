/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x180048A98
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800498DC (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D9CF8 (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801958B4 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  __int64 v2; // r8
  char *v4; // [rsp+68h] [rbp+20h]

  v4 = (char *)operator new(0x60uLL);
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
  *((_DWORD *)v4 + 4) = 0;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 7LL;
  *((_WORD *)v4 + 20) = 0;
  std::wstring::assign((char **)v4 + 5, &pszDefault, v2);
  *((_QWORD *)v4 + 9) = 30000LL;
  *((_QWORD *)v4 + 10) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  *(_QWORD *)a1 = v4 + 16;
  *(_QWORD *)(a1 + 8) = v4;
  *(_DWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  return a1;
}
