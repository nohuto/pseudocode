/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UAGJABU_GUID@@0PAPAX@Z @ 0x101A3150
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __stdcall CSourceViewSizePreference::QueryService(
        CSourceViewSizePreference *this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  void **v4; // eax
  HRESULT Service; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  void *v9; // [esp+4h] [ebp-4h] BYREF

  if ( IsEqualGUID(v7, (const struct _GUID *)v9) || IsEqualGUID(v8, (const struct _GUID *)v9) )
    return (**((int (__thiscall ***)(_DWORD, char *, IID *, void **))this - 5))(
             **((_DWORD **)this - 5),
             (char *)this - 20,
             riid,
             ppvOut);
  v4 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 5, &v9);
  Service = IUnknown_QueryService((IUnknown *)*v4, guidService, riid, ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v9);
  return Service;
}
