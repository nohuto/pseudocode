/*
 * XREFs of ?get_IsBrowsable@CFolderItem@@UAGJPAF@Z @ 0x69CC8660
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribute@CFolderItem@@AAEJKPAF@Z @ 0x69CC820D (-_CheckAttribute@CFolderItem@@AAEJKPAF@Z.c)
 */

int __stdcall CFolderItem::get_IsBrowsable(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x8000000u, a2);
}
