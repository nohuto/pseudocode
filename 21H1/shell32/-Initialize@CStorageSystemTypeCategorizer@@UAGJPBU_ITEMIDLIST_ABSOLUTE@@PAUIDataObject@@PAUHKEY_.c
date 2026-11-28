/*
 * XREFs of ?Initialize@CStorageSystemTypeCategorizer@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A81F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 */

HRESULT __stdcall CStorageSystemTypeCategorizer::Initialize(
        CStorageSystemTypeCategorizer *this,
        LPCITEMIDLIST pidl,
        struct IDataObject *a3,
        HKEY a4)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  return SHBindToObject(0, pidl, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)this + 2);
}
