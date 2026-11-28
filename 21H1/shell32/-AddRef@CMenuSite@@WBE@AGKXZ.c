/*
 * XREFs of ?AddRef@CMenuSite@@WBE@AGKXZ @ 0x699B4A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::AddRef(int a1)
{
  return CMenuSite::AddRef((CMenuSite *)(a1 - 20));
}
