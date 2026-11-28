/*
 * XREFs of ?Release@CTaskLock@@QAEJXZ @ 0x69C0C775
 * Callers:
 *     ??1CSFToolbar@@MAE@XZ @ 0x69CD7093 (--1CSFToolbar@@MAE@XZ.c)
 *     ?_FillDPA@CSFToolbar@@MAEXK@Z @ 0x69CD92D0 (-_FillDPA@CSFToolbar@@MAEXK@Z.c)
 *     ??1CMNEnumTask@@EAE@XZ @ 0x69CE88E7 (--1CMNEnumTask@@EAE@XZ.c)
 *     ?CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z @ 0x69CE8B53 (-CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CTaskLock::Release(CTaskLock *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 15);
  if ( !v1 && this )
    (*(void (__thiscall **)(CTaskLock *, int))(*(_DWORD *)this + 8))(this, 1);
  return v1;
}
