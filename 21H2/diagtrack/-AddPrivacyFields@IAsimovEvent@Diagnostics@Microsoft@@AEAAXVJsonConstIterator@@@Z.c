/*
 * XREFs of ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180166BBC
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC500 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801064A8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F6AC (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180169910 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801699B0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 a2)
{
  char **v2; // rdi
  bool v4; // al
  const struct _GUID *v6; // rax
  __int64 *v7; // rdx
  __int64 *v8; // rax
  char result; // al
  const struct _GUID *v10; // rax
  unsigned int v11; // [rsp+28h] [rbp-38h]
  unsigned int v12; // [rsp+30h] [rbp-30h]
  char *Src; // [rsp+38h] [rbp-28h]
  __int64 v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+80h] [rbp+20h] BYREF

  v2 = (char **)((char *)a1 + 8);
  v4 = (*((_BYTE *)a1 + 592) & 0x40) != 0;
  v14[1] = 10LL;
  LOBYTE(v16) = v4;
  v14[0] = (__int64)L"isRequired";
  JsonBuilder::AddValue((char **)a1 + 1, v15, 0, a2, (char **)v14, 0xF9u, 1u, (char *)&v16);
  v14[1] = 12LL;
  v14[0] = (__int64)L"dataCategory";
  JsonBuilder::find<>((__int64)v2, (__m128i *)v15, a2, (__m128i *)v14);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)a1 + 64LL))(a1);
    if ( Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v6) && !LODWORD(v15[1]) )
    {
      v14[1] = 12LL;
      v14[0] = (__int64)L"dataCategory";
      v7 = v15;
      v8 = v14;
LABEL_8:
      v16 = 1;
      JsonBuilder::AddValue(v2, v7, 0, a2, (char **)v8, 0xF7u, 4u, (char *)&v16);
    }
  }
  else if ( !LODWORD(v15[1]) && Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a1) )
  {
    v15[1] = 12LL;
    v15[0] = (__int64)L"dataCategory";
    v7 = v14;
    v8 = v15;
    goto LABEL_8;
  }
  v15[0] = (__int64)L"product";
  v15[1] = 7LL;
  JsonBuilder::find<>((__int64)v2, (__m128i *)v14, a2, (__m128i *)v15);
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
  if ( result )
  {
    v10 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)a1 + 64LL))(a1);
    result = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v10);
    if ( !result )
      return result;
    if ( LODWORD(v14[1]) )
    {
      *(_OWORD *)v15 = *(_OWORD *)v14;
      JsonBuilder::erase(v2, v14, (__int64)v15);
    }
    Src = (char *)a1 + 266;
    v12 = 2;
    v11 = 246;
    goto LABEL_17;
  }
  if ( !LODWORD(v14[1]) )
  {
    result = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a1);
    if ( result )
    {
      v16 = 1;
      Src = (char *)&v16;
      v12 = 4;
      v11 = 247;
LABEL_17:
      v15[0] = (__int64)L"product";
      v15[1] = 7LL;
      return (unsigned __int8)JsonBuilder::AddValue(v2, v14, 0, a2, (char **)v15, v11, v12, Src);
    }
  }
  return result;
}
