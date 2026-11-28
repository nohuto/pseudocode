/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UAGJKPAPAUIUnknown@@@Z @ 0x69AAF3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerBrowser::FindWindowByIndex(CExplorerBrowser *this, unsigned int a2, struct IUnknown **ppv)
{
  return QISearch((char *)this - 84, &stru_69803F80, &_GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
}
