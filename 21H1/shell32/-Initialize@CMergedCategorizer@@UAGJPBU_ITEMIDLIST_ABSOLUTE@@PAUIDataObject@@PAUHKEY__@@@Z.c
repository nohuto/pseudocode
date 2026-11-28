/*
 * XREFs of ?Initialize@CMergedCategorizer@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B64340
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 */

HRESULT __stdcall CMergedCategorizer::Initialize(
        CMergedCategorizer *this,
        LPCITEMIDLIST pidl,
        struct IDataObject *a3,
        HKEY a4)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  return SHBindToObject(0, pidl, 0, &CLSID_MergedFolder, (void **)this + 2);
}
