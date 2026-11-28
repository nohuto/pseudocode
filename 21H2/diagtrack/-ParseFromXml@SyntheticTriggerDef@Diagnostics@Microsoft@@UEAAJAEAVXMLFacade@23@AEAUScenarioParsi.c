/*
 * XREFs of ?ParseFromXml@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18023AD80
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBVsz_wstring_view@@_K@Z @ 0x1800499DC (--$find@Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180074434 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800766D0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800D4680 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D60B0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D6554 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::ParseFromXml(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  __int16 v6; // ax
  unsigned int Element; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v13; // [rsp+68h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 48) )
  {
    if ( *((_BYTE *)this + 48) == 1 )
    {
      v6 = 3;
    }
    else
    {
      if ( *((_BYTE *)this + 48) != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x349,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
          (const char *)((unsigned int)*((unsigned __int8 *)this + 48) - 1));
        __debugbreak();
      }
      v6 = 4;
    }
  }
  else
  {
    v6 = 2;
  }
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v13, (__int64)a3 + 112, v6);
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(&v13);
    if ( std::wstring::find<sz_wstring_view,void>(
           (_QWORD *)this + 2,
           (__int128 *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName,
           0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
        (const char *)0x87C5242DLL);
      result = 2277844013LL;
    }
    else
    {
      *((_WORD *)this + 28) = 513;
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
            (const char *)Element);
          return Element;
        }
      }
      else
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x97,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
            (const char *)0x87C52407LL);
          return 2277843975LL;
        }
        v10 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
            (const char *)(unsigned int)v10);
          return v11;
        }
      }
      (*(void (__fastcall **)(Microsoft::Diagnostics::SyntheticTriggerDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v13);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
                           v8);
  }
  return result;
}
