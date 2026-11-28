/*
 * XREFs of ?AddRef@CCDBurnFolder@@WGI@AGKXZ @ 0x699AE050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCDBurnFolder::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 104));
}
