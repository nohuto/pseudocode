/*
 * XREFs of ?QueryService@CProtocolActivatedEventArgs@@UAGJABU_GUID@@0PAPAX@Z @ 0x101A6A00
 * Callers:
 *     <none>
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __stdcall CProtocolActivatedEventArgs::QueryService(
        RTL_SRWLOCK *this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  void **v4; // eax
  HRESULT Service; // esi
  void *v7; // [esp+4h] [ebp-4h] BYREF

  v4 = CWRLObjectWithGITSite::SiteUnk(this + 4, &v7);
  Service = IUnknown_QueryService((IUnknown *)*v4, guidService, riid, ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
  return Service;
}
