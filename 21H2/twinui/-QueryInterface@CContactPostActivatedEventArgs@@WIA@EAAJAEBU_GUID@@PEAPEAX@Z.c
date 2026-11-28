/*
 * XREFs of ?QueryInterface@CContactPostActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPostActivatedEventArgs::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::QueryInterface(a1 - 128);
}
