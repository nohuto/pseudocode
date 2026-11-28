/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@34@PAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YGJPAPAVCActionArgs@Actions@ApplicationModel@Windows@@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@56@$$QAPAUIActionActivationInfo@456@@Z @ 0x101BEB5C
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPAUIActionActivationInfo@Actions@45@@Z @ 0x101C6196 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CGJPAUIActivatedEventArgs@Activation@Ap.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101BFF7A (--0-$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@34@PAUIActionActivationInfo@234@@Z @ 0x101C4F91 (-RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QAEJPAUHSTRING__@@PAUI.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
        Windows::ApplicationModel::Actions::CActionArgsImpl **a1,
        HSTRING *a2,
        struct IUnknown **a3,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a4)
{
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  int v8; // edi
  Windows::ApplicationModel::Actions::CActionArgsImpl *v9; // esi
  Windows::ApplicationModel::Actions::CActionArgsImpl *v11; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v6 = operator new(0x38u);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>(v6);
  v11 = 0;
  *v7 = &Windows::ApplicationModel::Actions::CActionArgs::`vftable'{for `Windows::ApplicationModel::Actions::IActionArgs'};
  v7[1] = &Windows::ApplicationModel::Actions::CActionArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v7[11] = &Windows::ApplicationModel::Actions::CActionArgs::`vftable';
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v11, (int)v7);
  v9 = v11;
  v8 = Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize(v11, *a2, *a3, *a4);
  if ( v8 >= 0 )
  {
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_DWORD *)v9 + 4))(
        *(_DWORD *)(*(_DWORD *)v9 + 4),
        v9);
    *a1 = v9;
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v8;
}
