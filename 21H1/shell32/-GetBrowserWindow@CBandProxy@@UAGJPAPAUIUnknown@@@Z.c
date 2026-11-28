/*
 * XREFs of ?GetBrowserWindow@CBandProxy@@UAGJPAPAUIUnknown@@@Z @ 0x69B2F460
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z @ 0x698F616E (-_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CBandProxy::GetBrowserWindow(CBandProxy *this, struct IUnknown **a2)
{
  return CBandProxy::_GetBrowser(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
}
