/*
 * XREFs of ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x1800CA01C
 * Callers:
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800C7DBC (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800D56F0 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1801D2A6C (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801E9BAC (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180007CC4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009DA60 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801BDF34 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(
        __int64 *a1,
        __int64 a2,
        __int64 ***a3,
        const char *a4)
{
  __int64 **v4; // rbx
  __int64 *result; // rax
  Microsoft::Diagnostics::ScenarioDbObjectType *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  const wchar_t *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD); // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 *v17; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v18; // [rsp+60h] [rbp+18h] BYREF
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  v17 = a1;
  v4 = *a3;
  result = **a3;
  v17 = result;
  while ( result != (__int64 *)v4 )
  {
    v7 = (Microsoft::Diagnostics::ScenarioDbObjectType *)(result + 4);
    if ( !result[6] )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x9D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioobjectcache.cpp",
        a4);
      JUMPOUT(0x1800CA162LL);
    }
    if ( *(_DWORD *)&CallbackContext
      && (qword_18038A278 & 8) != 0
      && (qword_18038A280 & 8) == qword_18038A280
      && *(_DWORD *)&CallbackContext > 4u
      && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      v11 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(v7);
      v12 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)v7 + 2);
      v18 = v11;
      v19 = (**v12)(v12);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v13,
        byte_180338DF0,
        v14,
        v15,
        (__int64)&v19,
        &v18);
    }
    v8 = *((_QWORD *)v7 + 2);
    if ( *(_WORD *)v7 == 1 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)&xmmword_180392E00 + 1) + 24LL))(
        *((_QWORD *)&xmmword_180392E00 + 1),
        a2,
        v8);
    }
    else
    {
      v9 = **((_QWORD **)&xmmword_180392E00 + 1);
      v10 = *(unsigned __int16 *)v7;
      if ( (unsigned __int16)(*(_WORD *)v7 - 41) <= 1u )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(v9 + 40))(*((_QWORD *)&xmmword_180392E00 + 1), v10, v8);
      else
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(v9 + 32))(*((_QWORD *)&xmmword_180392E00 + 1), v10, v8);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v17);
    result = v17;
  }
  return result;
}
