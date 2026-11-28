/*
 * XREFs of ?_CompactInternal@CRecycleBinManager@@AAEJXZ @ 0x69B9903A
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30 (-_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 */

HRESULT __usercall CRecycleBinManager::_CompactInternal@<eax>(struct _DPA **this@<ecx>, int a2@<edi>)
{
  HRESULT v2; // ebx
  int i; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  PVOID Ptr; // eax
  INT_PTR v8; // [esp-Ch] [ebp-18h]

  v2 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v2 >= 0 )
  {
    HIDWORD(v8) = a2;
    for ( i = 0; ; ++i )
    {
      v4 = this[12];
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
        break;
      LODWORD(v8) = i;
      Ptr = g_pfn_DPA_GetPtr(v4, v8);
      (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 12))(*(_DWORD *)(*(_DWORD *)Ptr + 12), Ptr);
    }
  }
  return v2;
}
