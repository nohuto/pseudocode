/*
 * XREFs of ??$AsAgile@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@YGJPAUIAsyncCallbackDispatcher@@PAVAgileRef@01@@Z @ 0x100EBA7C
 * Callers:
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QAEJXZ @ 0x100EB9AC (-RuntimeClassInitialize@CreationThreadDispatcher@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::AsAgile<IAsyncCallbackDispatcher>(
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
             &_GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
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
