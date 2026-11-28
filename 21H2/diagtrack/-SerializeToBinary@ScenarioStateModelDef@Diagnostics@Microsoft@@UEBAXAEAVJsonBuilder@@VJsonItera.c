/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18006E790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18006EC14 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006EEDC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@US.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18006F2F4 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18006F834 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(_QWORD *a1, char **a2, _OWORD *a3)
{
  char *v6; // rcx
  _OWORD *result; // rax
  __int64 *v8; // rdi
  __int64 v9; // rbx
  char **v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // [rsp+48h] [rbp-69h] BYREF
  __int64 v14; // [rsp+50h] [rbp-61h]
  __int64 v15[2]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v16[2]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v17; // [rsp+78h] [rbp-39h] BYREF
  __int128 v18; // [rsp+90h] [rbp-21h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-11h] BYREF
  char *v20[4]; // [rsp+B0h] [rbp-1h] BYREF

  v6 = (char *)(a1 + 2);
  if ( *v6 != -6 )
  {
    v13 = (__int64)L"in";
    v14 = 2LL;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)&v13, 0xF6u, 1u, v6);
  }
  if ( a1[3] != a1[4] )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v17);
    *(_OWORD *)v16 = *(_OWORD *)&off_1802DB170;
    *(_OWORD *)v15 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v15);
  }
  result = (_OWORD *)a1[7];
  if ( (_OWORD *)a1[6] != result )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v17);
    *(_OWORD *)v16 = *(_OWORD *)&off_1802DB180;
    *(_OWORD *)v15 = *a3;
    result = (_OWORD *)Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v15);
  }
  if ( a1[10] )
  {
    v13 = (__int64)L"tn";
    v14 = 2LL;
    result = JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)&v13, 0xFFu, 0, 0LL);
    v8 = (__int64 *)a1[9];
    v9 = *v8;
    v13 = *v8;
    while ( (__int64 *)v9 != v8 )
    {
      std::_Integral_to_string<wchar_t,int>(v20);
      v10 = v20;
      if ( v20[3] >= (char *)8 )
        v10 = (char **)v20[0];
      v15[0] = (__int64)v10;
      v15[1] = (__int64)v20[2];
      JsonBuilder::AddValue(a2, &v18, 0, (__int64)&v19, (char **)v15, 0xFEu, 0, 0LL);
      std::wstring::_Tidy_deallocate(v20);
      v11 = *(_QWORD *)(v9 + 48);
      v12 = *(_QWORD *)(v9 + 40);
      if ( v12 != v11 )
      {
        v16[0] = (__int64)word_1802F4BE8;
        v16[1] = 0LL;
        do
        {
          JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char **)v16, 0xF6u, 8u, (char *)(v12 + 8));
          v12 += 16LL;
        }
        while ( v12 != v11 );
      }
      result = (_OWORD *)std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>,std::_Iterator_base0>::operator++(&v13);
      v9 = v13;
    }
  }
  return result;
}
