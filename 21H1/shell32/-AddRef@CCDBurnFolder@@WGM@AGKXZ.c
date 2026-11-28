/*
 * XREFs of ?AddRef@CCDBurnFolder@@WGM@AGKXZ @ 0x699AE060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCDBurnFolder::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 108));
}
