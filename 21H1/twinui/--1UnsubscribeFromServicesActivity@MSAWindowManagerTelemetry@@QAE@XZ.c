/*
 * XREFs of ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QAE@XZ @ 0x102D95B2
 * Callers:
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x102DA0B0 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100F613B (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Instance@MSAWindowManagerLogging@@KGPAV1@XZ @ 0x10144164 (-Instance@MSAWindowManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::~UnsubscribeFromServicesActivity(
        MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *this)
{
  volatile signed __int32 *v2; // ecx
  int v3; // edi
  struct MSAWindowManagerLogging *v4; // eax
  struct MSAWindowManagerLogging *v5; // eax

  *(_DWORD *)this = &MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)this);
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
          v4 = MSAWindowManagerLogging::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v4 + 1), (const GUID *)(v3 + 12));
        }
        *(_DWORD *)(v3 + 4) = 3;
        operator delete((void *)v3);
      }
    }
    *((_DWORD *)this + 46) = 0;
  }
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v5 = MSAWindowManagerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v5 + 1), (const GUID *)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)((char *)this + 4));
}
