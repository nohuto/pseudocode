/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AAEXXZ @ 0x10405BD6
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z @ 0x10405F50 (-_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_eeffbef992c99e9daa3698ca398910bd___1___lambda_eeffbef992c99e9daa3698ca398910bd___ @ 0x10405244 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_10405244.c)
 */

void __thiscall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this)
{
  int *v2; // eax
  int v3; // esi
  int v4; // eax
  int v5; // edi
  int v6; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v8[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectCharm_ProximitySendSupportCheck_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( *((int *)this + 40) < 0 )
    goto LABEL_8;
  v6 = *((_DWORD *)this + 67);
  v2 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_eeffbef992c99e9daa3698ca398910bd___1___lambda_eeffbef992c99e9daa3698ca398910bd___(
         &v7,
         &v6);
  v3 = *v2;
  *v2 = 0;
  v4 = v7;
  if ( v7 )
  {
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v4);
  }
  if ( !v3
    || (v5 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 35) + 88))(
               *(_DWORD *)(**((_DWORD **)this + 35) + 88),
               *((_DWORD *)this + 35),
               v3),
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3),
        v5 < 0) )
  {
LABEL_8:
    *((_WORD *)this + 132) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectCharm_ProximitySendSupportCheck_Stop,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
