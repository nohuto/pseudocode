/*
 * XREFs of _CSortTask_CreateInstance@8 @ 0x69C2C5DA
 * Callers:
 *     ?_BeginSortTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z @ 0x69B0A1CD (-_BeginSortTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSortTask@@QAE@XZ @ 0x69C27751 (--0CSortTask@@QAE@XZ.c)
 *     ?Initialize@CSortTask@@QAEJPBUSORT_TASK_INIT_DATA@@@Z @ 0x69C28F1A (-Initialize@CSortTask@@QAEJPBUSORT_TASK_INIT_DATA@@@Z.c)
 */

int __fastcall CSortTask_CreateInstance(struct SORT_TASK_INIT_DATA *a1, _DWORD *a2)
{
  CSortTask *v2; // edi
  int v4; // ebx
  CSortTask *v5; // eax

  v2 = 0;
  *a2 = 0;
  v4 = -2147024882;
  v5 = (CSortTask *)operator new(0x38u);
  if ( v5 )
    v2 = CSortTask::CSortTask(v5);
  if ( v2 )
  {
    v4 = CSortTask::Initialize(v2, a1);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, CSortTask *, GUID *, _DWORD *))v2)(
             **(_DWORD **)v2,
             v2,
             &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__thiscall **)(_DWORD, CSortTask *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v4;
}
