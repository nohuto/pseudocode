/*
 * XREFs of _CreateCheckBoxImagelist@16 @ 0x69CEE0C9
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ @ 0x69B0E578 (-_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall CreateCheckBoxImagelist(void *a1, unsigned int a2, int a3, int a4)
{
  int (__thiscall *v4)(_DWORD, void *, unsigned int, int, int); // esi

  v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D433D8;
  if ( dword_69D433D8 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433D8, (const CHAR *)0x12);
    v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D433D8;
  }
  if ( v4 )
    return v4(v4, a1, a2, a3, a4);
  else
    return 0;
}
