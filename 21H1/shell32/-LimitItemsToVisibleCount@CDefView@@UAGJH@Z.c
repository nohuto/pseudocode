/*
 * XREFs of ?LimitItemsToVisibleCount@CDefView@@UAGJH@Z @ 0x6996F680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::LimitItemsToVisibleCount(CDefView *this, int a2)
{
  *((_DWORD *)this + 74) ^= (*((_DWORD *)this + 74) ^ (a2 << 25)) & 0x2000000;
  return 0;
}
