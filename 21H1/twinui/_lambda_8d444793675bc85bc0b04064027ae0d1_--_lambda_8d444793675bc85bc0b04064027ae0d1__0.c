/*
 * XREFs of _lambda_8d444793675bc85bc0b04064027ae0d1_::_lambda_8d444793675bc85bc0b04064027ae0d1__0 @ 0x1013C972
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1025B08A (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par_ea_1025B08A.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QAE@ABV01@@Z @ 0x1025B105 (--0CopyableHString@ExperienceManagerUtils@@QAE@ABV01@@Z.c)
 */

char *__thiscall lambda_8d444793675bc85bc0b04064027ae0d1_::_lambda_8d444793675bc85bc0b04064027ae0d1__0(
        char *this,
        _DWORD *a2,
        struct ExperienceManagerUtils::CopyableHString *a3,
        _DWORD *a4,
        struct CMarshaledInterface *a5,
        int a6)
{
  *(_DWORD *)this = *a2;
  ExperienceManagerUtils::CopyableHString::CopyableHString((HSTRING *)this + 1, a3);
  *((_DWORD *)this + 3) = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 3);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 16), a5);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 20),
    a6);
  *((_DWORD *)this + 5) = &SingleViewExperienceTelemetry::Reactivate::`vftable';
  return this;
}
