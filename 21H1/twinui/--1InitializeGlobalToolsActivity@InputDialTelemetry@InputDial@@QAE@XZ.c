/*
 * XREFs of ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QAE@XZ @ 0x10298BDC
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(
        InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *this)
{
  volatile signed __int32 *v2; // ecx
  int v3; // edi
  struct InputDial::InputDialTelemetry *v4; // eax
  struct InputDial::InputDialTelemetry *v5; // eax

  *(_DWORD *)this = &InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)this);
  v2 = (volatile signed __int32 *)*((_DWORD *)this + 46);
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = *((_DWORD *)this + 46);
      if ( v3 )
      {
        wil::details::shared_buffer::reset((volatile signed __int32 **)(v3 + 148));
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 44));
        if ( *(_DWORD *)(v3 + 4) == 1 )
        {
          *(_DWORD *)(v3 + 4) = 2;
          v4 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), (LPCGUID)(v3 + 12));
        }
        *(_DWORD *)(v3 + 4) = 3;
        operator delete((void *)v3);
      }
    }
    *((_DWORD *)this + 46) = 0;
  }
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v5 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), (LPCGUID)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)((char *)this + 4));
}
