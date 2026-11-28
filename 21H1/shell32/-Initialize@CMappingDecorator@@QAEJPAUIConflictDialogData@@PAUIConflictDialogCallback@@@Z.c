/*
 * XREFs of ?Initialize@CMappingDecorator@@QAEJPAUIConflictDialogData@@PAUIConflictDialogCallback@@@Z @ 0x69C313A0
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C34C2F (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictIn.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __thiscall CMappingDecorator::Initialize(
        CMappingDecorator *this,
        struct IConflictDialogData *a2,
        struct IConflictDialogCallback *a3)
{
  int v4; // esi

  v4 = (**(int (__thiscall ***)(_DWORD, struct IConflictDialogData *, GUID *, char *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_a6a5d948_f63d_4e4c_beb4_40c5a5c1b7c7,
         (char *)this + 4);
  if ( v4 >= 0 )
  {
    ATL::AtlComPtrAssign(this, (int)a2);
    ATL::AtlComPtrAssign((_DWORD *)this + 2, (int)a3);
  }
  return v4;
}
