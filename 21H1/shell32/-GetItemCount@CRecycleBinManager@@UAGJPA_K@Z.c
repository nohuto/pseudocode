/*
 * XREFs of ?GetItemCount@CRecycleBinManager@@UAGJPA_K@Z @ 0x69B986F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CRecycleBinManager::GetItemCount@<eax>(
        int a1@<ebx>,
        CRecycleBinManager *this,
        unsigned __int64 *a3)
{
  CRecycleBinManager *v3; // esi
  HRESULT result; // eax
  int i; // ebx
  struct _DPA *v6; // eax
  int v7; // ecx
  PVOID Ptr; // eax
  bool v9; // cf
  INT_PTR v10; // [esp-8h] [ebp-20h]
  unsigned int v11[2]; // [esp+Ch] [ebp-Ch] BYREF

  v3 = this;
  *a3 = 0LL;
  result = CRecycleBinManager::_InitializeAllBins(this);
  if ( result >= 0 )
  {
    HIDWORD(v10) = a1;
    for ( i = 0; ; ++i )
    {
      v6 = (struct _DPA *)*((_DWORD *)v3 + 12);
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      LODWORD(v10) = i;
      Ptr = g_pfn_DPA_GetPtr(v6, v10);
      if ( (*(int (__thiscall **)(_DWORD, PVOID, unsigned int *))(*(_DWORD *)Ptr + 20))(
             *(_DWORD *)(*(_DWORD *)Ptr + 20),
             Ptr,
             v11) >= 0 )
      {
        v9 = __CFADD__(v11[0], *(_DWORD *)a3);
        *(_DWORD *)a3 += v11[0];
        *((_DWORD *)a3 + 1) += v11[1] + v9;
      }
      v3 = this;
    }
    return 0;
  }
  return result;
}
