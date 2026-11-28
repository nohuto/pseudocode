/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AAPAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YGJPAPAUIMiracastConnectionEventHandlerAdapter@@AAPAUIMiracastConnectionEventHandler@@@Z @ 0x10370ACE
 * Callers:
 *     ?RegisterForConnectionEvents@MiracastConnection@@UAGJPAUIMiracastConnectionEventHandler@@PAUEventRegistrationToken@@PAW4MiracastConnectionState@@@Z @ 0x10371DF0 (-RegisterForConnectionEvents@MiracastConnection@@UAGJPAUIMiracastConnectionEventHandler@@PAUEven.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10370CBC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapte.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandler * &>(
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
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>(v4);
  *v5 = &MiracastConnectionEventHandlerAdapter::`vftable'{for `IMiracastConnectionEventHandlerAdapter'};
  v5[1] = &MiracastConnectionEventHandlerAdapter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5[7] = 0;
  v6 = AgileGitPtr::Initialize(
         (AgileGitPtr *)(v5 + 7),
         (enum AgileReferenceOptions)(v5 + 7),
         &_GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4,
         *a2);
  if ( v6 >= 0 )
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
           **v5,
           v5,
           &_GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
           a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
