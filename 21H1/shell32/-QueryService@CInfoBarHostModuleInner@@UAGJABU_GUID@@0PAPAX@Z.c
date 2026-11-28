/*
 * XREFs of ?QueryService@CInfoBarHostModuleInner@@UAGJABU_GUID@@0PAPAX@Z @ 0x698C97D0
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?QueryInterface@CInfoBarHostModuleInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9810 (-QueryInterface@CInfoBarHostModuleInner@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CInfoBarHostModuleInner::QueryService(
        CInfoBarHostModuleInner *this,
        const struct _GUID *guidService,
        struct _GUID *riid,
        void **ppvOut)
{
  int v4; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  v4 = -2147467262;
  if ( IsEqualGUID(v7, savedregs) )
    return CInfoBarHostModuleInner::QueryInterface((CInfoBarHostModuleInner *)((char *)this - 152), riid, ppvOut);
  if ( !*((_DWORD *)this - 3) )
    return v4;
  return IUnknown_QueryService(*((IUnknown **)this - 3), guidService, riid, ppvOut);
}
