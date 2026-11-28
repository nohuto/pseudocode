/*
 * XREFs of ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180213CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001AFF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18001C800 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18004F4F0 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800BED90 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800C9F7C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800DD220 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800DD300 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800E527C (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F0770 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020CF3C (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 *v7; // rdi
  JsonBuilder *v8; // rsi
  unsigned int i; // ebx
  __int128 v10; // xmm6
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 *v13; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-11h]
  std::_Ref_count_base *v15[2]; // [rsp+48h] [rbp-9h] BYREF
  JsonBuilder *v16[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp+17h] BYREF
  int v18; // [rsp+70h] [rbp+1Fh]
  _OWORD v19[2]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v21; // [rsp+B8h] [rbp+67h] BYREF

  v21 = 0;
  *(_OWORD *)v16 = *(_OWORD *)&off_1802E9890;
  *(_OWORD *)v15 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)v15,
         (__int128 *)v16,
         0,
         &v21) )
  {
    *(_DWORD *)(a1 + 80) = v21;
  }
  *(_OWORD *)v16 = *(_OWORD *)&off_1802E9590;
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v15, v16, 0, a1 + 48);
  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)v16, a1 + 88);
  *(_WORD *)(a1 + 84) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v21, (char **)(a1 + 88));
  v16[0] = (JsonBuilder *)L"nds";
  v16[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)&v13, (__int64)a3, (__m128i *)v16);
  if ( v14 )
  {
    v7 = v13;
    if ( *(_BYTE *)(*v13 + 4LL * v14 + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6BA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    JsonBuilder::cbegin(v13, (__int64)v16, (__int64)&v13);
    v8 = v16[0];
    for ( i = (unsigned int)v16[1]; ; LODWORD(v16[1]) = i )
    {
      result = JsonBuilder::cend(v7, (__int64)v17, (__int64)&v13);
      if ( i == v18 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * i + 7) != 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6BD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL);
        __debugbreak();
      }
      v10 = *(_OWORD *)v16;
      v19[0] = *(_OWORD *)v16;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v15, a2, (__int64)v19);
      v11 = *(_QWORD *)v15[0];
      v19[0] = v10;
      (*(void (__fastcall **)(std::_Ref_count_base *, __int64 *, _OWORD *))(v11 + 56))(v15[0], a2, v19);
      v12 = *(_QWORD **)(a1 + 24);
      if ( *(_QWORD **)(a1 + 32) == v12 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (__int64 *)(a1 + 16),
          *(_QWORD *)(a1 + 24),
          v15);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v12,
          v15);
        *(_QWORD *)(a1 + 24) += 16LL;
      }
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
      i = JsonBuilder::NextIndex(v8, i);
    }
  }
  return result;
}
