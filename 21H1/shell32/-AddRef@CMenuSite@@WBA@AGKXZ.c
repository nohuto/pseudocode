/*
 * XREFs of ?AddRef@CMenuSite@@WBA@AGKXZ @ 0x699B4A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::AddRef(int a1)
{
  return CMenuSite::AddRef((CMenuSite *)(a1 - 16));
}
