/*
 * XREFs of ?AddRef@CCDBurnFolder@@WGE@AGKXZ @ 0x699AE040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCDBurnFolder::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 100));
}
