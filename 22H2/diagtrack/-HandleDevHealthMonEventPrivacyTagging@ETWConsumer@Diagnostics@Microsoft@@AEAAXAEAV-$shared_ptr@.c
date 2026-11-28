/*
 * XREFs of ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022BB48
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180017A80 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC6F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801067A8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::HandleDevHealthMonEventPrivacyTagging(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  char **v3; // rbx
  char result; // al
  __int64 v5; // r10
  __int64 v6; // r10
  unsigned int v7; // [rsp+30h] [rbp-50h]
  unsigned int v8; // [rsp+30h] [rbp-50h]
  __m128i v9; // [rsp+40h] [rbp-40h] BYREF
  int v10[4]; // [rsp+50h] [rbp-30h] BYREF
  int v11[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 Src; // [rsp+A0h] [rbp+20h] BYREF

  Src = a1;
  v2 = *a2;
  v11[2] = 0;
  *(_QWORD *)v10 = L"a";
  v3 = (char **)(v2 + 8);
  *(_QWORD *)&v10[2] = 1LL;
  *(_QWORD *)v11 = v3;
  *(_OWORD *)v12 = *(_OWORD *)v11;
  result = (unsigned __int8)JsonBuilder::find<>((__int64)v3, &v9, (__int64)v12, (__m128i *)v10);
  if ( v9.m128i_i32[2] )
  {
    *(_QWORD *)&v10[2] = 3LL;
    *(_QWORD *)v10 = L"ext";
    result = (unsigned __int8)JsonBuilder::find<>((__int64)v3, (__m128i *)v11, (__int64)&v9, (__m128i *)v10);
    if ( v11[2] )
    {
      *(_QWORD *)&v10[2] = 8LL;
      *(_QWORD *)v10 = L"metadata";
      JsonBuilder::find<>((__int64)v3, &v9, (__int64)v11, (__m128i *)v10);
      if ( v9.m128i_i32[2] )
      {
        v12[1] = 8LL;
        v12[0] = (__int64)L"privTags";
        JsonBuilder::find<>((__int64)v3, (__m128i *)v10, (__int64)&v9, (__m128i *)v12);
        if ( v10[2] )
        {
          JsonImplementType<unsigned __int64>::GetUnchecked(**(_QWORD **)v10 + 4LL * (unsigned int)v10[2]);
          *(_OWORD *)v12 = *(_OWORD *)v10;
          JsonBuilder::erase(v3, v10, (__int64)v12);
          v7 = 8;
          Src = v5 | 0x1000000;
        }
        else
        {
          LODWORD(Src) = 0x1000000;
          v7 = 4;
        }
        v12[0] = (__int64)L"privTags";
        v12[1] = 8LL;
        JsonBuilder::AddValue(v3, v10, 0, (__int64)&v9, (char **)v12, 0xF6u, v7, (char *)&Src);
      }
      result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
      if ( result )
      {
        v12[1] = 7LL;
        v12[0] = (__int64)L"privacy";
        result = (unsigned __int8)JsonBuilder::find<>((__int64)v3, &v9, (__int64)v11, (__m128i *)v12);
        if ( v9.m128i_i32[2] )
        {
          v12[1] = 8LL;
          v12[0] = (__int64)L"dataType";
          JsonBuilder::find<>((__int64)v3, (__m128i *)v11, (__int64)&v9, (__m128i *)v12);
          if ( v11[2] )
          {
            JsonImplementType<unsigned __int64>::GetUnchecked(**(_QWORD **)v11 + 4LL * (unsigned int)v11[2]);
            *(_OWORD *)v12 = *(_OWORD *)v11;
            JsonBuilder::erase(v3, v11, (__int64)v12);
            v8 = 8;
            Src = v6 | 0x1000000;
          }
          else
          {
            LODWORD(Src) = 0x1000000;
            v8 = 4;
          }
          v12[0] = (__int64)L"dataType";
          v12[1] = 8LL;
          return (unsigned __int8)JsonBuilder::AddValue(v3, v11, 0, (__int64)&v9, (char **)v12, 0xF6u, v8, (char *)&Src);
        }
      }
    }
  }
  return result;
}
