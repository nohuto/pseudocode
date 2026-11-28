/*
 * XREFs of ??$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAEJABQAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@ABQAUIModalExperienceEventArgs@3456@@Z @ 0x102C8A37
 * Callers:
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@XZ @ 0x101B49D6 (--1-$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@XZ.c)
 *     ??$?4V_lambda_adc1a2a9e46543080770dca220d44afa_@@X@?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@QAEAAV01@$$QAV_lambda_adc1a2a9e46543080770dca220d44afa_@@@Z @ 0x102C8398 (--$-4V_lambda_adc1a2a9e46543080770dca220d44afa_@@X@-$function@$$A6GJPAU-$ITypedEventHandler@PAUI.c)
 *     ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AAEJ$$QAV?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z @ 0x102CC826 (-DoAsyncInvoke@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalE.c)
 */

int __thiscall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncInvokeAll<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>(
        void *this,
        int *a2,
        int *a3)
{
  int v4; // edi
  int v5; // esi
  int v6; // esi
  int v8; // [esp+10h] [ebp-70h] BYREF
  int v9; // [esp+14h] [ebp-6Ch] BYREF
  int v10; // [esp+18h] [ebp-68h] BYREF
  int v11; // [esp+1Ch] [ebp-64h] BYREF
  int v12; // [esp+20h] [ebp-60h] BYREF
  int v13; // [esp+24h] [ebp-5Ch] BYREF
  int v14[21]; // [esp+28h] [ebp-58h] BYREF
  int v15; // [esp+7Ch] [ebp-4h]

  v14[16] = 0;
  v13 = *a3;
  v4 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
  v13 = 0;
  v8 = v4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v12 = *a2;
  v5 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
  v12 = 0;
  v9 = v5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v15 = 0;
  v10 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
  v15 = 1;
  v11 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
  v15 = -1;
  wistd::function<long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::operator=<_lambda_adc1a2a9e46543080770dca220d44afa_,void>(
    v14,
    &v10);
  v15 = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  LOBYTE(v15) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v15 = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v15 = 6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v15 = -1;
  v6 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::DoAsyncInvoke(
         this,
         (int)v14);
  wistd::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::~function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>(v14);
  return v6;
}
