/*
 * XREFs of ?GetState@CExplorerCommandOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B300F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     _CreateDataObjectFromShellItemArray@12 @ 0x69B31350 (_CreateDataObjectFromShellItemArray@12.c)
 */

int __stdcall CExplorerCommandOverIContextMenu::GetState(
        CExplorerCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int result; // eax

  *a4 = 1;
  result = (*(int (__thiscall **)(_DWORD, int, struct IShellItemArray *, int, unsigned int *))(*(_DWORD *)(*((_DWORD *)this + 21) + 8)
                                                                                             + 12))(
             *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 21) + 8) + 12),
             *((_DWORD *)this + 21) + 8,
             a2,
             a3,
             a4);
  if ( result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    ATL::AtlComPtrAssign((_DWORD *)this + 18, 0);
    return CreateDataObjectFromShellItemArray(a2, (void **)this + 18);
  }
  return result;
}
