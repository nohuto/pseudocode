/*
 * XREFs of ?GetVisibleItemCount@CListViewHost@@UAGJPAI@Z @ 0x69C025C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVisibleSlotCount@CListViewHost@@AAEHH@Z @ 0x6996772B (-_GetVisibleSlotCount@CListViewHost@@AAEHH@Z.c)
 */

unsigned int __stdcall CListViewHost::GetVisibleItemCount(CListViewHost *this, unsigned int *a2)
{
  unsigned int result; // eax

  result = CListViewHost::_GetVisibleSlotCount((CListViewHost *)((char *)this - 36), 0);
  *a2 = result;
  return result;
}
