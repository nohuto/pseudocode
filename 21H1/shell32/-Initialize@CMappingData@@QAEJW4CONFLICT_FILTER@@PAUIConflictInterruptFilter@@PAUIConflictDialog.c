/*
 * XREFs of ?Initialize@CMappingData@@QAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C31345
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C34C2F (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictIn.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FreeData@CMappingData@@AAEXXZ @ 0x69C342E3 (-_FreeData@CMappingData@@AAEXXZ.c)
 */

int __thiscall CMappingData::Initialize(CMappingData *this, unsigned int a2, void *a3, int a4, int a5)
{
  int v6; // esi

  *((_DWORD *)this + 1) = a2;
  v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*(_DWORD *)a3 + 12))(
         *(_DWORD *)(*(_DWORD *)a3 + 12),
         a3,
         a2,
         (_DWORD *)this + 3,
         (_DWORD *)this + 5,
         (_DWORD *)this + 6,
         (_DWORD *)this + 7,
         (_DWORD *)this + 4,
         (_DWORD *)this + 2,
         (_DWORD *)this + 8);
  if ( v6 < 0 )
    CMappingData::_FreeData(this);
  else
    *(_BYTE *)this = 1;
  return v6;
}
