/*
 * XREFs of ?GetTextFilterCondition@CItemStoreFilter@@UAGJW4tagTEXTFILTER_OPTIONS@@PAPAUIFilterCondition@@@Z @ 0x69968740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CItemStoreFilter::GetTextFilterCondition(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int v3; // edi
  PVOID Ptr; // ecx
  PVOID v6; // ecx
  PVOID v7; // eax

  v3 = 0;
  *a3 = 0;
  AcquireSRWLockShared(a1 + 4);
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
      goto LABEL_4;
    Ptr = a1[6].Ptr;
    if ( !Ptr )
      goto LABEL_4;
    *a3 = Ptr;
    v7 = a1[6].Ptr;
LABEL_9:
    (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    goto LABEL_5;
  }
  v6 = a1[7].Ptr;
  if ( v6 )
  {
    *a3 = v6;
    v7 = a1[7].Ptr;
    goto LABEL_9;
  }
LABEL_4:
  v3 = -2147467259;
LABEL_5:
  ReleaseSRWLockShared(a1 + 4);
  return v3;
}
