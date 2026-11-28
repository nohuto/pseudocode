/*
 * XREFs of ?QueryInterface@CHostedFlyoutHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedFlyoutHandler::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::QueryInterface(a1 - 16);
}
