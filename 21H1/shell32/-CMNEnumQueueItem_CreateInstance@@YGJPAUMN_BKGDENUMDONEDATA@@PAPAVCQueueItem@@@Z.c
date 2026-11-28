/*
 * XREFs of ?CMNEnumQueueItem_CreateInstance@@YGJPAUMN_BKGDENUMDONEDATA@@PAPAVCQueueItem@@@Z @ 0x69CE8AB6
 * Callers:
 *     ?InternalResumeRT@CMNEnumTask@@UAGJXZ @ 0x69CE8D70 (-InternalResumeRT@CMNEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CMNEnumQueueItem@@QAEJPAUMN_BKGDENUMDONEDATA@@@Z @ 0x69CE8D37 (-Initialize@CMNEnumQueueItem@@QAEJPAUMN_BKGDENUMDONEDATA@@@Z.c)
 */

int __fastcall CMNEnumQueueItem_CreateInstance(struct MN_BKGDENUMDONEDATA *a1, int **a2)
{
  HANDLE ProcessHeap; // eax
  int *v4; // ebx
  int v5; // edi
  int v6; // ecx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-24h]
  struct MN_BKGDENUMDONEDATA *v10; // [esp-4h] [ebp-24h]
  _BYTE v11[16]; // [esp+Ch] [ebp-14h] BYREF
  struct MN_BKGDENUMDONEDATA *v12; // [esp+1Ch] [ebp-4h]

  v12 = a1;
  LODWORD(v9) = 24;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (int *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10 = v12;
  memset(v4, 0, 0x18u);
  *((_BYTE *)v4 + 8) = 1;
  v4[3] = 1;
  *v4 = (int)&CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
  v4[1] = (int)&CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  v4[4] = 0;
  v5 = CMNEnumQueueItem::Initialize((CMNEnumQueueItem *)v4, v10);
  if ( v5 >= 0 )
  {
    v6 = *v4;
    *a2 = v4;
    (*(void (__thiscall **)(_DWORD, int *))(v6 + 4))(*(_DWORD *)(v6 + 4), v4);
  }
  (*(void (__thiscall **)(_DWORD, int *))(*v4 + 8))(*(_DWORD *)(*v4 + 8), v4);
  return v5;
}
