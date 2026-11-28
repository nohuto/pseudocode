/*
 * XREFs of ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YGJPAUIActivationErrorPopup@@PAVAgileRef@01@@Z @ 0x101A92C5
 * Callers:
 *     ??R_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@QBEXXZ @ 0x101A9BC0 (--R_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@QBEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::AsAgile<IActivationErrorPopup>(IUnknown *pUnk, IAgileReference **ppAgileReference)
{
  int v3; // esi
  int v5; // eax
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppAgileReference);
    return RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &_GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
             pUnk,
             ppAgileReference);
  }
  else
  {
    v5 = (int)*ppAgileReference;
    v7 = 0;
    v8 = v5;
    *ppAgileReference = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v7);
  }
  return v3;
}
