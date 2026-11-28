/*
 * XREFs of ?SetFailedToRealizeItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B977F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x69B979D0 (-SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 */

int __stdcall CItemStore::SetFailedToRealizeItem(CItemStore *this, const struct tagITEMKEY *a2)
{
  return CItemStore::SetItemIDListAndFlags(this, a2, 0, 256, 256);
}
