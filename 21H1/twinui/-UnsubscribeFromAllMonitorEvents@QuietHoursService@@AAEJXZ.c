/*
 * XREFs of ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AAEJXZ @ 0x10347055
 * Callers:
 *     ?UnsubscribeFromServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z @ 0x10347220 (-UnsubscribeFromServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100E3E40 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E4661 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100E4853 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAEXXZ @ 0x100EF859 (-clear@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QAEXXZ @ 0x103469DB (-StartActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QAEXXZ.c)
 */

int __thiscall QuietHoursService::UnsubscribeFromAllMonitorEvents(QuietHoursService *this)
{
  int v2; // ecx
  volatile signed __int32 *v3; // esi
  struct QuietHoursServiceTraceProvider *v4; // eax
  struct QuietHoursServiceTraceProvider *v5; // eax
  void **v7; // [esp+Ch] [ebp-C0h] BYREF
  _BYTE v8[12]; // [esp+10h] [ebp-BCh] BYREF
  int v9; // [esp+1Ch] [ebp-B0h]
  int v10; // [esp+28h] [ebp-A4h]
  GUID v11; // [esp+30h] [ebp-9Ch] BYREF
  _BYTE v12[104]; // [esp+50h] [ebp-7Ch] BYREF
  volatile signed __int32 *v13; // [esp+B8h] [ebp-14h] BYREF
  volatile signed __int32 **v14; // [esp+C4h] [ebp-8h]

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v7,
    (int)"UnsubscribeFromAllMonitorEvents",
    (int)this);
  v7 = &QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::`vftable';
  QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::StartActivity((QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents *)&v7);
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::clear((_DWORD *)this + 60);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v7,
    v2);
  v7 = &QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v7);
  if ( v14 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v14, 0xFFFFFFFF) )
    {
      v3 = (volatile signed __int32 *)v14;
      if ( v14 )
      {
        wil::details::shared_buffer::reset(v14 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
        if ( *((_DWORD *)v3 + 1) == 1 )
        {
          *((_DWORD *)v3 + 1) = 2;
          v4 = QuietHoursServiceTraceProvider::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v4 + 1), (const GUID *)(v3 + 3));
        }
        *((_DWORD *)v3 + 1) = 3;
        operator delete((void *)v3);
      }
    }
    v14 = 0;
  }
  wil::details::shared_buffer::reset(&v13);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
  if ( v10 == 1 )
  {
    v10 = 2;
    v5 = QuietHoursServiceTraceProvider::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v5 + 1), &v11);
  }
  v10 = 3;
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  return 0;
}
