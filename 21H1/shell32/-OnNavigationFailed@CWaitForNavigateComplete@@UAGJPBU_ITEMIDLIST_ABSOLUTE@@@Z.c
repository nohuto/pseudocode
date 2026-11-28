/*
 * XREFs of ?OnNavigationFailed@CWaitForNavigateComplete@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B31E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWaitForNavigateComplete::OnNavigationFailed(HANDLE *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  SetEvent(this[3]);
  return 0;
}
