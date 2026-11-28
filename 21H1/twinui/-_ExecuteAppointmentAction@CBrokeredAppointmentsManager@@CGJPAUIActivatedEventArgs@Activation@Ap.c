/*
 * XREFs of ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPAUIActionActivationInfo@Actions@45@@Z @ 0x101C6196
 * Callers:
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x101C0E94 (--R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 *     ??R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z @ 0x101C0FE7 (--R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@34@PAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YGJPAPAVCActionArgs@Actions@ApplicationModel@Windows@@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@56@$$QAPAUIActionActivationInfo@456@@Z @ 0x101BEB5C (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUI.c)
 */

HRESULT __userpurge CBrokeredAppointmentsManager::_ExecuteAppointmentAction@<eax>(
        const WCHAR *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a3,
        const unsigned __int16 *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  HRESULT v6; // esi
  HSTRING v8; // [esp+Ch] [ebp-30h] BYREF
  struct IUnknown *v9; // [esp+10h] [ebp-2Ch] BYREF
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v10; // [esp+14h] [ebp-28h] BYREF
  Windows::ApplicationModel::Actions::CActionArgsImpl *v11; // [esp+18h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-20h] BYREF
  HSTRING string; // [esp+20h] [ebp-1Ch] BYREF

  v9 = a2;
  v10 = a3;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v6 = CoCreateInstance(
         &_GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
         0,
         4u,
         &_GUID_515fed51_6f4d_45cb_845f_148f7765e829,
         &ppv);
  if ( v6 >= 0 )
  {
    CoAllowSetForegroundWindow((IUnknown *)ppv, 0);
    v11 = 0;
    Windows::Internal::StringReference::_ConstructorHelper(&string, a1);
    v8 = string;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
           &v11,
           &v8,
           &v9,
           &v10);
    if ( v6 >= 0 )
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_DWORD *)ppv + 24))(
             *(_DWORD *)(*(_DWORD *)ppv + 24),
             ppv,
             v11);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v6;
}
