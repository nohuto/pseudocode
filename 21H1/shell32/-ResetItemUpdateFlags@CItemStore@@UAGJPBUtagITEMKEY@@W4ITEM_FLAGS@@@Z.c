/*
 * XREFs of ?ResetItemUpdateFlags@CItemStore@@UAGJPBUtagITEMKEY@@W4ITEM_FLAGS@@@Z @ 0x69B97740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x69B979D0 (-SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 */

int __stdcall CItemStore::ResetItemUpdateFlags(int a1, int a2, int a3)
{
  int result; // eax

  result = -2147418113;
  if ( (a3 & 0xFFFEFFFF) == 0 )
    return CItemStore::SetItemIDListAndFlags(a1, a2, 0, a3, 0);
  return result;
}
