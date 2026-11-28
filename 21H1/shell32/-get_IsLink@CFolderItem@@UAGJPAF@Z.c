/*
 * XREFs of ?get_IsLink@CFolderItem@@UAGJPAF@Z @ 0x69CC86C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribute@CFolderItem@@AAEJKPAF@Z @ 0x69CC820D (-_CheckAttribute@CFolderItem@@AAEJKPAF@Z.c)
 */

int __stdcall CFolderItem::get_IsLink(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x10000u, a2);
}
