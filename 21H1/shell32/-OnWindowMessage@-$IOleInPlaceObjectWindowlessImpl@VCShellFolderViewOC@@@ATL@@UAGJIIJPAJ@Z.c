/*
 * XREFs of ?OnWindowMessage@?$IOleInPlaceObjectWindowlessImpl@VCShellFolderViewOC@@@ATL@@UAGJIIJPAJ@Z @ 0x69C81240
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>::OnWindowMessage(
        int a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5)
{
  return (**(int (__thiscall ***)(int, _DWORD, unsigned int, int, int, int, _DWORD))(a1 != 0 ? a1 - 156 + 0x68 : 104))(
           a1 != 0 ? a1 - 156 + 104 : 104,
           *(_DWORD *)(a1 != 0 ? a1 - 156 + 0x6C : 108),
           a2,
           a3,
           a4,
           a5,
           0) == 0;
}
