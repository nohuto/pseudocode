/*
 * XREFs of ?AddRef@CMenuSite@@WM@AGKXZ @ 0x699B4AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::AddRef(int a1)
{
  return CMenuSite::AddRef((CMenuSite *)(a1 - 12));
}
