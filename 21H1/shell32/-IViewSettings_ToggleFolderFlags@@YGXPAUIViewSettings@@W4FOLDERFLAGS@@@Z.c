/*
 * XREFs of ?IViewSettings_ToggleFolderFlags@@YGXPAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x69A40F15
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

void __fastcall IViewSettings_ToggleFolderFlags(void *a1, int a2)
{
  enum FOLDERFLAGS FolderFlags; // eax

  if ( a1 )
  {
    FolderFlags = IViewSettings_GetFolderFlags(a1);
    (*(void (__thiscall **)(_DWORD, void *, int, __int32))(*(_DWORD *)a1 + 36))(
      *(_DWORD *)(*(_DWORD *)a1 + 36),
      a1,
      a2,
      a2 ^ FolderFlags);
  }
}
