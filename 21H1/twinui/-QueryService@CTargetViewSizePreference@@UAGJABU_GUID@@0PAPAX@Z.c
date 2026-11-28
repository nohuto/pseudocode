/*
 * XREFs of ?QueryService@CTargetViewSizePreference@@UAGJABU_GUID@@0PAPAX@Z @ 0x1009E0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __stdcall CTargetViewSizePreference::QueryService(
        CTargetViewSizePreference *this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  IUnknown **v4; // eax
  HRESULT Service; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  void *v8; // [esp+4h] [ebp-4h] BYREF

  if ( IsEqualGUID(v7, (const struct _GUID *)v8) )
    return (**((int (__thiscall ***)(_DWORD, char *, IID *, void **))this - 5))(
             **((_DWORD **)this - 5),
             (char *)this - 20,
             riid,
             ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(&v8);
  Service = IUnknown_QueryService(*v4, guidService, riid, ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return Service;
}
