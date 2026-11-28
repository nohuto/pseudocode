/*
 * XREFs of ??$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@Z @ 0x14003DC84
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x14003E2C4 (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x14003CF88 (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ??0test_flag@tip@@QEAA@$$QEAU01@@Z @ 0x14003EFD8 (--0test_flag@tip@@QEAA@$$QEAU01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@@QEAA_NXZ @ 0x140043344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackportWin11Fixes@@@details@wil@.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x1400433E0 (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x1400442BC (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip@@@Z @ 0x1400444D0 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip@@@Z.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z @ 0x140044BE0 (-reserve@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z.c)
 *     ?resize_old@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAX_K@Z @ 0x140045138 (-resize_old@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAX_K@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x140045E70 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 */

HRESULT __fastcall tson::load_nothrow<tip::test_flag>(tson *this, _QWORD *a2)
{
  HRESULT result; // eax
  __int64 v5; // rbx
  struct tip::test_flag *v6; // r8
  unsigned __int64 v7; // rsi
  __int64 v8; // rsi
  char v9; // al
  __int64 v10; // [rsp+20h] [rbp-59h] BYREF
  __int16 v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v14[72]; // [rsp+58h] [rbp-21h] BYREF

  v10 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v10);
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl);
  if ( (_BYTE)result )
    result = tip::vector_nothrow<tip::test_flag>::clear(a2);
  v5 = v10;
  while ( v5 )
  {
    v11 = 0;
    v12 = 0LL;
    --v5;
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v14, 0, 0x40uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)&v11, v6);
    tson::input_archive::finishNode(this);
    v7 = a2[1];
    if ( a2[2] >= v7 )
    {
      if ( v7 )
        v8 = 2 * v7;
      else
        v8 = 10LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackportWin11Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BackportWin11Fixes>::GetImpl'::`2'::impl) )
      {
        v9 = tip::vector_nothrow<tip::test_flag>::reserve(a2, v8);
        goto LABEL_12;
      }
      tip::vector_nothrow<tip::test_flag>::resize_old(a2, v8);
    }
    v9 = 1;
LABEL_12:
    if ( v9 )
      tip::test_flag::test_flag(*a2 + 104LL * a2[2]++, &v11);
    result = PropVariantClear(&pvar);
  }
  return result;
}
