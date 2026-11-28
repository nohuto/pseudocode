/*
 * XREFs of _lambda_8d444793675bc85bc0b04064027ae0d1_::__lambda_8d444793675bc85bc0b04064027ae0d1_ @ 0x1013C9C3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1___::_scalar_deleting_destructor_ @ 0x1013CB10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1___--_scala.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1Reactivate@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025B13D (--1Reactivate@SingleViewExperienceTelemetry@@QAE@XZ.c)
 */

HRESULT __thiscall lambda_8d444793675bc85bc0b04064027ae0d1_::__lambda_8d444793675bc85bc0b04064027ae0d1_(int this)
{
  HRESULT result; // eax

  SingleViewExperienceTelemetry::Reactivate::~Reactivate((SingleViewExperienceTelemetry::Reactivate *)(this + 20));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(this + 16));
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)(this + 12));
  result = WindowsDeleteString(*(HSTRING *)(this + 4));
  *(_DWORD *)(this + 4) = 0;
  return result;
}
