/*
 * XREFs of _CEnumTask_CreateInstance@8 @ 0x69C2C4EB
 * Callers:
 *     ?_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09FEB (-_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CEnumTask@@QAE@XZ @ 0x69C275D1 (--0CEnumTask@@QAE@XZ.c)
 *     ?Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z @ 0x69C28CE5 (-Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z.c)
 */

int __fastcall CEnumTask_CreateInstance(struct ENUM_TASK_INIT_DATA *a1, _DWORD *a2)
{
  CEnumTask *v2; // edi
  int v4; // ebx
  CEnumTask *v5; // eax

  v2 = 0;
  *a2 = 0;
  v4 = -2147024882;
  v5 = (CEnumTask *)operator new(0x94u);
  if ( v5 )
    v2 = CEnumTask::CEnumTask(v5);
  if ( v2 )
  {
    v4 = CEnumTask::Initialize(v2, a1);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, CEnumTask *, GUID *, _DWORD *))v2)(
             **(_DWORD **)v2,
             v2,
             &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__thiscall **)(_DWORD, CEnumTask *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v4;
}
