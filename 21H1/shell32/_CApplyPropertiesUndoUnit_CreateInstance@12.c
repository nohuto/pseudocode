/*
 * XREFs of _CApplyPropertiesUndoUnit_CreateInstance@12 @ 0x69AB6C50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CApplyPropertiesUndoUnit@@QAE@XZ @ 0x69AB5AEF (--0CApplyPropertiesUndoUnit@@QAE@XZ.c)
 */

int __stdcall CApplyPropertiesUndoUnit_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  CApplyPropertiesUndoUnit *v3; // edi
  int v4; // ebx
  CApplyPropertiesUndoUnit *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *a3 = 0;
  v5 = (CApplyPropertiesUndoUnit *)operator new(0x40u);
  if ( v5 )
    v3 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v5);
  if ( v3 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, CApplyPropertiesUndoUnit *, unsigned int, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, CApplyPropertiesUndoUnit *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
