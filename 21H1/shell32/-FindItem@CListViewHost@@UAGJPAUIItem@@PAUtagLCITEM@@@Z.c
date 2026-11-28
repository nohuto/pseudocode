/*
 * XREFs of ?FindItem@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z @ 0x699776A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CListViewHost::FindItem(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  return CListViewHost::FindItemAndIndex(this, a2, a3);
}
