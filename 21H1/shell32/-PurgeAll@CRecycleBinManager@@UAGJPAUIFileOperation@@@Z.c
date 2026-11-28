/*
 * XREFs of ?PurgeAll@CRecycleBinManager@@UAGJPAUIFileOperation@@@Z @ 0x69B989F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z @ 0x69B98332 (-AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z.c)
 */

HRESULT __userpurge CRecycleBinManager::PurgeAll@<eax>(int a1@<esi>, struct _DPA **this, struct IFileOperation *a3)
{
  HRESULT v3; // ebx
  int v4; // ebx
  struct _DPA *v5; // eax
  int v6; // ecx
  PVOID Ptr; // eax
  INT_PTR v9; // [esp-8h] [ebp-14h]
  HRESULT v10; // [esp+8h] [ebp-4h]

  v3 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  v10 = v3;
  if ( v3 >= 0 )
  {
    v4 = 0;
    HIDWORD(v9) = a1;
    while ( 1 )
    {
      v5 = this[12];
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( v4 >= v6 )
        break;
      LODWORD(v9) = v4;
      Ptr = g_pfn_DPA_GetPtr(v5, v9);
      (*(void (__thiscall **)(_DWORD, PVOID, struct IFileOperation *))(*(_DWORD *)Ptr + 32))(
        *(_DWORD *)(*(_DWORD *)Ptr + 32),
        Ptr,
        a3);
      ++v4;
    }
    CRecycleBinFinishOperation::AddFinishOperation(a3, (struct IRecycleBinManager *)this);
    return v10;
  }
  return v3;
}
