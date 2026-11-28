/*
 * XREFs of ?get_IsFolder@CFolderItem@@UAGJPAF@Z @ 0x69CC86A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribute@CFolderItem@@AAEJKPAF@Z @ 0x69CC820D (-_CheckAttribute@CFolderItem@@AAEJKPAF@Z.c)
 */

int __stdcall CFolderItem::get_IsFolder(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x20000000u, a2);
}
