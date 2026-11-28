/*
 * XREFs of ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18006648C
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C4070 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800669B8 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180067240 (--$_Emplace_reallocate@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180071C58 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800731DC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180073730 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180074624 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800768C0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v5; // r9
  int v6; // esi
  unsigned int Element; // edi
  char **v8; // rdx
  int v9; // edi
  __int64 v10; // r8
  char **v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  _QWORD *v14; // rdx
  __int64 result; // rax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // edi
  std::_Ref_count_base *v19[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-A8h] BYREF
  wchar_t *v22; // [rsp+60h] [rbp-98h]
  __int64 v23; // [rsp+68h] [rbp-90h]
  __int128 v24; // [rsp+70h] [rbp-88h]
  char *v25[2]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int64 v26; // [rsp+90h] [rbp-68h]
  unsigned __int64 v27; // [rsp+98h] [rbp-60h]
  char *v28[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v6 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
LABEL_45:
          if ( v6 )
          {
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3BD,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52402LL,
              (int)v19[0]);
            return 2277843970LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)Element,
            (int)v19[0]);
          return Element;
        }
      }
      v26 = 0LL;
      v27 = 7LL;
      LOWORD(v25[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v25);
      v8 = v25;
      if ( v27 >= 8 )
        v8 = (char **)v25[0];
      v9 = v26;
      v20 = *(_OWORD *)&off_1802D9CC8;
      v10 = 7LL;
      if ( v26 < 7 )
        v10 = v26;
      if ( !(unsigned int)_o__wcsnicmp(L"trigger", v8, v10) && DWORD2(v20) == v9 )
        break;
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3AC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52407LL,
          (int)v19[0]);
        std::wstring::_Tidy_deallocate(v25);
        return 2277843975LL;
      }
      v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3AF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v17,
          (int)v19[0]);
        std::wstring::_Tidy_deallocate(v25);
        return v18;
      }
LABEL_25:
      std::wstring::_Tidy_deallocate(v25);
    }
    v28[2] = 0LL;
    v28[3] = (char *)7;
    LOWORD(v28[0]) = 0;
    v20 = *(_OWORD *)&off_1802D9CB8;
    v22 = word_1802F2BE8;
    v23 = 0LL;
    v21 = (unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v21, &v20, v28) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x381,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52405LL,
        (int)v19[0]);
      std::wstring::_Tidy_deallocate(v28);
      std::wstring::_Tidy_deallocate(v25);
      return 2277843973LL;
    }
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
    {
      std::wstring::_Tidy_deallocate(v28);
      std::wstring::_Tidy_deallocate(v25);
      goto LABEL_45;
    }
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v25);
    v11 = v25;
    if ( v27 >= 8 )
      v11 = (char **)v25[0];
    *(_QWORD *)&v24 = v11;
    *((_QWORD *)&v24 + 1) = v26;
    v21 = v24;
    Microsoft::Diagnostics::ITriggerDef::Create(v19, &v21);
    if ( v19[0] )
    {
      std::wstring::operator=((__int64)v19[0] + 16, (__int64)v28);
      v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v19[0] + 32LL))(
              v19[0],
              a2,
              a3);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v12,
          (int)v19[0]);
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
      }
      else
      {
        v14 = (_QWORD *)*((_QWORD *)a3 + 35);
        if ( *((_QWORD **)a3 + 36) == v14 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>(
            (char *)a3 + 272,
            v14,
            v19);
        }
        else
        {
          *v14 = 0LL;
          v14[1] = 0LL;
          *v14 = v19[0];
          v14[1] = v19[1];
          *(_OWORD *)v19 = 0LL;
          *((_QWORD *)a3 + 35) += 16LL;
        }
        v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v13 = v16;
        if ( v16 >= 0 )
        {
          ++v6;
          if ( v19[1] )
            std::_Ref_count_base::_Decref(v19[1]);
          std::wstring::_Tidy_deallocate(v28);
          goto LABEL_25;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v16,
          (int)v19[0]);
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
      }
      std::wstring::_Tidy_deallocate(v28);
      std::wstring::_Tidy_deallocate(v25);
      return v13;
    }
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180339F9A);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x397,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)0x87C52406LL,
      (int)v19[0]);
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
    std::wstring::_Tidy_deallocate(v28);
    std::wstring::_Tidy_deallocate(v25);
    result = 2277843974LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C2,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v5);
  }
  return result;
}
