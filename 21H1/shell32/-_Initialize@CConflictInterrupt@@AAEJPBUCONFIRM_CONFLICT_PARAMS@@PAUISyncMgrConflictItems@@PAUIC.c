/*
 * XREFs of ?_Initialize@CConflictInterrupt@@AAEJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@@Z @ 0x69BD546C
 * Callers:
 *     ?s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@ABU_GUID@@PAPAX@Z @ 0x69BD6918 (-s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     ?_GetInterruptFlagsFromCCFLAGS@CConflictInterrupt@@AAE?AW4OPERATION_INTERRUPT_FLAGS@@W4CONFIRM_CONFLICT_FLAGS@@@Z @ 0x69BD4F6E (-_GetInterruptFlagsFromCCFLAGS@CConflictInterrupt@@AAE-AW4OPERATION_INTERRUPT_FLAGS@@W4CONFIRM_C.c)
 */

int __thiscall CConflictInterrupt::_Initialize(
        CConflictInterrupt *this,
        const struct CONFIRM_CONFLICT_PARAMS *a2,
        struct ISyncMgrConflictItems *a3,
        struct IConflictOperationScheduler *a4)
{
  *((_DWORD *)this + 4) = CConflictInterrupt::_GetInterruptFlagsFromCCFLAGS(*((_DWORD *)a2 + 1));
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5) + *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 2);
  ATL::AtlComPtrAssign((_DWORD *)this + 7, (int)a3);
  ATL::AtlComPtrAssign((_DWORD *)this + 8, (int)a4);
  return 0;
}
