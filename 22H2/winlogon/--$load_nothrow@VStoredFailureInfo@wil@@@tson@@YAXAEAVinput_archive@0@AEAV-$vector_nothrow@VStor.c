/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@Z @ 0x14003DEB4
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x14003E2C4 (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 * Callees:
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x14003CF88 (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ @ 0x140043524 (-clear@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x1400442BC (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x140044808 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 *     ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N_K@Z @ 0x140044D9C (-reserve@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N_K@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1400450E4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?resize_old@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAX_K@Z @ 0x140045298 (-resize_old@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAX_K@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x140045E70 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     ??0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z @ 0x1400777F4 (--0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, _QWORD *a2)
{
  __int64 v4; // rbx
  struct wil::StoredFailureInfo *v5; // r8
  unsigned __int64 v6; // rsi
  __int64 v7; // rsi
  char v8; // al
  _BYTE v9[144]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v10[2]; // [rsp+B0h] [rbp-18h] BYREF
  __int64 v11; // [rsp+E0h] [rbp+18h] BYREF

  v11 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v11);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl) )
    tip::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  v4 = v11;
  while ( v4 )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    --v4;
    memset_0(v9, 0, sizeof(v9));
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v9, v5);
    tson::input_archive::finishNode(this);
    v6 = a2[1];
    if ( a2[2] >= v6 )
    {
      if ( v6 )
        v7 = 2 * v6;
      else
        v7 = 10LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl) )
      {
        v8 = tip::vector_nothrow<wil::StoredFailureInfo>::reserve(a2, v7);
        goto LABEL_12;
      }
      tip::vector_nothrow<wil::StoredFailureInfo>::resize_old(a2, v7);
    }
    v8 = 1;
LABEL_12:
    if ( v8 )
      wil::StoredFailureInfo::StoredFailureInfo(*a2 + 160LL * a2[2]++, v9);
    wil::details::shared_buffer::reset((wil::details::shared_buffer *)v10);
  }
}
