/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAPEAUIUnknown@@@Z @ 0x18029A900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(CExplorerBrowser *this, __int64 a2, struct IUnknown **a3)
{
  return QISearch((char *)this - 168, &stru_1805B4F70, &GUID_00000000_0000_0000_c000_000000000046, (void **)a3);
}
