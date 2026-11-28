/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AAPAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YGJPAPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AAPAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x103709CB
 * Callers:
 *     ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UAGJPAUIDevicesCharmProjectionManagerEventHandler@@PAUEventRegistrationToken@@@Z @ 0x10371E60 (-RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UAGJPAUIDevicesCharmProjectio.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10370C0E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHa.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
        _DWORD *a1,
        struct IUnknown **a2)
{
  _DWORD **v4; // eax
  _DWORD **v5; // esi
  HRESULT v6; // edi

  *a1 = 0;
  v4 = (_DWORD **)operator new(0x20u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>(v4);
  *v5 = &DevicesCharmProjectionManagerEventHandlerAdapter::`vftable'{for `IDevicesCharmProjectionManagerEventHandlerAdapter'};
  v5[1] = &Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5[7] = 0;
  v6 = AgileGitPtr::Initialize(
         (AgileGitPtr *)(v5 + 7),
         (enum AgileReferenceOptions)(v5 + 7),
         &_GUID_96466650_5aa4_4148_9851_4001554daae8,
         *a2);
  if ( v6 >= 0 )
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
           **v5,
           v5,
           &_GUID_8813377b_4451_440f_ac11_80a44c9e049c,
           a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
