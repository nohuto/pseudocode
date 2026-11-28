/*
 * XREFs of ?_Initialize@CConflictDialogDataDecorator@@AAEJPAUIConflictDialogData@@PAUIConflictDialogCallback@@PBVCMappingData@@@Z @ 0x69C344C0
 * Callers:
 *     ?CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallback@@PBVCMappingData@@ABU_GUID@@PAPAX@Z @ 0x69C307D7 (-CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallb.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __thiscall CConflictDialogDataDecorator::_Initialize(
        CConflictDialogDataDecorator *this,
        struct IConflictDialogData *a2,
        struct IConflictDialogCallback *a3,
        const struct CMappingData *a4)
{
  int v5; // esi

  v5 = (**(int (__thiscall ***)(_DWORD, struct IConflictDialogCallback *, GUID *, char *))a3)(
         **(_DWORD **)a3,
         a3,
         &_GUID_07fce23b_d62d_445e_b456_2af32258c01b,
         (char *)this + 28);
  if ( v5 >= 0 )
  {
    ATL::AtlComPtrAssign((_DWORD *)this + 6, (int)a2);
    *((_DWORD *)this + 5) = a4;
  }
  return v5;
}
