/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UAGJABU_GUID@@0PAPAX@Z @ 0x69D03520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A389A0 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

HRESULT __stdcall CSourceViewSizePreference::QueryService(
        CSourceViewSizePreference *this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  IUnknown **v4; // eax
  HRESULT Service; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h] BYREF

  if ( IsEqualGUID(v7, v9) || IsEqualGUID(v8, v9) )
    return (**((int (__thiscall ***)(_DWORD, char *, IID *, void **))this - 5))(
             **((_DWORD **)this - 5),
             (char *)this - 20,
             riid,
             ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((char *)this - 20, (CSafeServiceSite **)&v9);
  Service = IUnknown_QueryService(*v4, guidService, riid, ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v9);
  return Service;
}
