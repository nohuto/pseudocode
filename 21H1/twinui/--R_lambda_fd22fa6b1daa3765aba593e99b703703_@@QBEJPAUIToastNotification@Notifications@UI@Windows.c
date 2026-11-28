/*
 * XREFs of ??R_lambda_fd22fa6b1daa3765aba593e99b703703_@@QBEJPAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Z @ 0x1014A06F
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@AAV_lambda_fd22fa6b1daa3765aba593e99b703703_@@$0?0PAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVToastNotification@Notifications@UI@Windows@@PAUIToastNotification@234@@Internal@Foundation@Windows@@PAUIInspectable@@@Foundation@Windows@@AGJPAUIToastNotification@Notifications@UI@3@PAUIInspectable@@@Z@Details@WRL@Microsoft@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Z @ 0x1014A220 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@_ea_1014A220.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __stdcall _lambda_fd22fa6b1daa3765aba593e99b703703_::operator()(int a1, int a2)
{
  int *v2; // eax
  HRESULT Instance; // esi
  int v4; // edi
  int v6; // [esp+8h] [ebp-Ch] BYREF
  _DWORD **v7; // [esp+Ch] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+10h] [ebp-4h] BYREF

  v6 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v6);
  Instance = CoCreateInstance(
               &_GUID_228826af_02e1_4226_a9e0_99a855e455a6,
               0,
               4u,
               &_GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
               (LPVOID *)v2);
  if ( Instance < 0 )
    goto LABEL_14;
  v4 = v6;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  Instance = (*(int (__thiscall **)(_DWORD, int, SID *, GUID *, _DWORD ***))(*(_DWORD *)v4 + 48))(
               *(_DWORD *)(*(_DWORD *)v4 + 48),
               v4,
               &SID_DevicesFlow,
               &_GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13,
               &v7);
  if ( Instance >= 0 )
  {
    pUnk = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    Instance = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**v7)(
                 **v7,
                 v7,
                 &_GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
                 &pUnk);
    if ( Instance >= 0 )
    {
      Instance = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int))pUnk->__vftable[1].QueryInterface)(
                   pUnk->__vftable[1].QueryInterface,
                   pUnk,
                   8);
      if ( Instance >= 0 )
        Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))pUnk->__vftable[2].AddRef)(
                     pUnk->__vftable[2].AddRef,
                     pUnk,
                     1);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    if ( Instance >= 0 )
    {
      pUnk = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
      Instance = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**v7)(
                   **v7,
                   v7,
                   &_GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                   &pUnk);
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(pUnk, 0);
        if ( Instance >= 0 )
          Instance = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, _DWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk->__vftable[1].QueryInterface,
                       pUnk,
                       0,
                       0);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  if ( Instance < 0 )
  {
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), Instance);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return 0;
}
