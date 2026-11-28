/*
 * XREFs of ?OnGameFocusChange@QuietHoursService@@UAGJE@Z @ 0x10346780
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100E3E40 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E4661 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100E4853 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QAEX_N@Z @ 0x1034694F (-StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QAEX_N@Z.c)
 */

int __thiscall QuietHoursService::OnGameFocusChange(void *ecx0, QuietHoursService *this, unsigned __int8 a3)
{
  int v3; // ecx
  volatile signed __int32 *v4; // esi
  struct QuietHoursServiceTraceProvider *v5; // eax
  struct QuietHoursServiceTraceProvider *v6; // eax
  void **v8; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v9[12]; // [esp+14h] [ebp-C8h] BYREF
  int v10; // [esp+20h] [ebp-BCh]
  int v11; // [esp+2Ch] [ebp-B0h]
  GUID v12; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v13[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v14; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 **v15; // [esp+C8h] [ebp-14h]

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v8,
    (int)"OnGameFocusChange",
    (int)ecx0);
  v8 = &QuietHoursServiceTraceProvider::OnGameFocusChange::`vftable';
  QuietHoursServiceTraceProvider::OnGameFocusChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnGameFocusChange *)&v8,
    a3 != 0);
  *((_BYTE *)this + 216) = a3 != 0;
  QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)((char *)this - 44));
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v8,
    v3);
  v8 = &QuietHoursServiceTraceProvider::OnGameFocusChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v8);
  if ( v15 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v15, 0xFFFFFFFF) )
    {
      v4 = (volatile signed __int32 *)v15;
      if ( v15 )
      {
        wil::details::shared_buffer::reset(v15 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v4 + 11));
        if ( *((_DWORD *)v4 + 1) == 1 )
        {
          *((_DWORD *)v4 + 1) = 2;
          v5 = QuietHoursServiceTraceProvider::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v5 + 1), (const GUID *)(v4 + 3));
        }
        *((_DWORD *)v4 + 1) = 3;
        operator delete((void *)v4);
      }
    }
    v15 = 0;
  }
  wil::details::shared_buffer::reset(&v14);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  if ( v11 == 1 )
  {
    v11 = 2;
    v6 = QuietHoursServiceTraceProvider::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v6 + 1), &v12);
  }
  v11 = 3;
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  return 0;
}
