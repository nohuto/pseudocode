/*
 * XREFs of ?_UpdateAllGroupUI@CListViewHost@@AAEXH@Z @ 0x69C06281
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?_UpdateGroupUI@CListViewHost@@AAEXHH@Z @ 0x69C063B5 (-_UpdateGroupUI@CListViewHost@@AAEXHH@Z.c)
 */

void __thiscall CListViewHost::_UpdateAllGroupUI(CListViewHost *this, int a2)
{
  int v3; // esi
  int *v4; // edi
  int v5; // edi

  v3 = 0;
  v4 = (int *)*((_DWORD *)this + 22);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v5 > 0 )
  {
    do
      CListViewHost::_UpdateGroupUI(this, v3++, 1);
    while ( v3 < v5 );
  }
}
