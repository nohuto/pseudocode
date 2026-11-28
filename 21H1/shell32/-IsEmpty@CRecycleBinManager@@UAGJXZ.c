/*
 * XREFs of ?IsEmpty@CRecycleBinManager@@UAGJXZ @ 0x69917730
 * Callers:
 *     ?_UpdateRecycleBinIcon@@YGXXZ @ 0x698FA241 (-_UpdateRecycleBinIcon@@YGXXZ.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UAGJH@Z @ 0x69B98DD0 (-SuspendUpdating@CRecycleBinManager@@UAGJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30 (-_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UAGJXZ @ 0x69917810 (-IsEmpty@CRecycleBinBase@@UAGJXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 */

int __userpurge CRecycleBinManager::IsEmpty@<eax>(int a1@<edi>, struct _DPA **this)
{
  int v2; // esi
  int i; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  int IsEmpty; // eax
  INT_PTR v8; // [esp-8h] [ebp-14h]
  int (__stdcall *v9)(CRecycleBinBase *__hidden); // [esp+8h] [ebp-4h]

  v2 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v2 >= 0 )
  {
    v2 = 0;
    HIDWORD(v8) = a1;
    for ( i = 0; ; ++i )
    {
      v4 = this[12];
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
        break;
      LODWORD(v8) = i;
      LODWORD(v8) = g_pfn_DPA_GetPtr(v4, v8);
      v9 = *(int (__stdcall **)(CRecycleBinBase *__hidden))(*(_DWORD *)v8 + 28);
      if ( v9 == CRecycleBinBase::IsEmpty )
        IsEmpty = CRecycleBinBase::IsEmpty((CRecycleBinBase *)v8);
      else
        IsEmpty = v9((CRecycleBinBase *)v8);
      if ( IsEmpty == 1 )
        return 1;
    }
  }
  return v2;
}
