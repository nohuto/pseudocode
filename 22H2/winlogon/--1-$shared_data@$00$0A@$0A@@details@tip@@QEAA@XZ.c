/*
 * XREFs of ??1?$shared_data@$00$0A@$0A@@details@tip@@QEAA@XZ @ 0x14003F128
 * Callers:
 *     ??_G?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAAPEAXI@Z @ 0x14003F2DC (--_G-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x1400433E0 (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?clear@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@QEAAXXZ @ 0x140043484 (-clear@-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-Co.c)
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ @ 0x140043524 (-clear@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x140043624 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 *     TestClose @ 0x1400461BC (TestClose.c)
 */

void __fastcall tip::details::shared_data<1,0,0>::~shared_data<1,0,0>(__int64 a1)
{
  void *v2; // rcx

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl)
    && *(_QWORD *)(a1 + 232)
    && (*(_BYTE *)(a1 + 20) & 1) == 0 )
  {
    tip::details::shared_data<1,0,0>::complete_helper(a1, 4LL);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  if ( *(_QWORD *)(a1 + 232) )
    TestClose();
  tip::vector_nothrow<tip::test_flag>::clear(a1 + 120);
  tip::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>::clear(a1 + 96);
  tip::vector_nothrow<wil::StoredFailureInfo>::clear(a1 + 72);
  v2 = *(void **)(a1 + 8);
  if ( v2 )
    CoTaskMemFree(v2);
}
