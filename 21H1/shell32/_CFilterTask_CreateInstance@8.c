/*
 * XREFs of _CFilterTask_CreateInstance@8 @ 0x69C2C564
 * Callers:
 *     ?_BeginFilterTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z @ 0x69B0A130 (-_BeginFilterTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFilterTask@@QAE@XZ @ 0x69C276BF (--0CFilterTask@@QAE@XZ.c)
 *     ?Initialize@CFilterTask@@QAEJPBUFILTER_TASK_INIT_DATA@@@Z @ 0x69C28E90 (-Initialize@CFilterTask@@QAEJPBUFILTER_TASK_INIT_DATA@@@Z.c)
 */

HRESULT __fastcall CFilterTask_CreateInstance(struct FILTER_TASK_INIT_DATA *a1, _DWORD *a2)
{
  CFilterTask *v2; // edi
  HRESULT v4; // ebx
  CFilterTask *v5; // eax

  v2 = 0;
  *a2 = 0;
  v4 = -2147024882;
  v5 = (CFilterTask *)operator new(0x54u);
  if ( v5 )
    v2 = CFilterTask::CFilterTask(v5);
  if ( v2 )
  {
    v4 = CFilterTask::Initialize(v2, a1);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, CFilterTask *, GUID *, _DWORD *))v2)(
             **(_DWORD **)v2,
             v2,
             &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__thiscall **)(_DWORD, CFilterTask *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v4;
}
