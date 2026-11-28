/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAVAgileRef@01@@Z @ 0x100A67E5
 * Callers:
 *     ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x100A6054 (--R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ.c)
 *     ??R_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@QBEXXZ @ 0x101A5AF1 (--R_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@QBEXXZ.c)
 *     ??R_lambda_75ce34971cb43cb96b66edd40283783b_@@QBEXXZ @ 0x101C9491 (--R_lambda_75ce34971cb43cb96b66edd40283783b_@@QBEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  int v3; // esi
  int v6; // eax
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppAgileReference);
    return RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             pUnk,
             ppAgileReference);
  }
  else
  {
    v6 = (int)*ppAgileReference;
    v7 = 0;
    v8 = v6;
    *ppAgileReference = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v7);
  }
  return v3;
}
