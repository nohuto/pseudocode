/*
 * XREFs of ?get_IsFileSystem@CFolderItem@@UAGJPAF@Z @ 0x69CC8680
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribute@CFolderItem@@AAEJKPAF@Z @ 0x69CC820D (-_CheckAttribute@CFolderItem@@AAEJKPAF@Z.c)
 */

int __stdcall CFolderItem::get_IsFileSystem(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x40000000u, a2);
}
