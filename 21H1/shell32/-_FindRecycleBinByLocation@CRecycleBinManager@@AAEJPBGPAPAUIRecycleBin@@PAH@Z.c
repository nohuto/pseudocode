/*
 * XREFs of ?_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z @ 0x69B99090
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991B227 (-_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ @ 0x69934EB0 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRecycleBinManager::_FindRecycleBinByLocation(
        CRecycleBinManager *this,
        WCHAR *a2,
        struct IRecycleBin **a3,
        int *a4)
{
  CRecycleBinManager *v4; // eax
  struct IRecycleBin *v5; // edi
  int i; // ebx
  struct _DPA *v7; // eax
  int v8; // ecx
  struct IRecycleBin *Ptr; // eax
  INT_PTR v11; // [esp-4h] [ebp-22Ch]
  struct IRecycleBin *v12; // [esp+10h] [ebp-218h]
  WCHAR String1[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v4 = this;
  v5 = 0;
  for ( i = 0; ; ++i )
  {
    v7 = (struct _DPA *)*((_DWORD *)v4 + 12);
    v8 = v7 ? *(_DWORD *)v7 : 0;
    if ( i >= v8 )
      break;
    LODWORD(v11) = i;
    Ptr = (struct IRecycleBin *)g_pfn_DPA_GetPtr(v7, v11);
    v12 = Ptr;
    if ( Ptr
      && (*(int (__thiscall **)(_DWORD, struct IRecycleBin *, WCHAR *, int))(*(_DWORD *)Ptr + 80))(
           *(_DWORD *)(*(_DWORD *)Ptr + 80),
           Ptr,
           String1,
           260) >= 0
      && (PathComparePaths(a2, String1) & 2) != 0 )
    {
      v5 = v12;
      break;
    }
    v4 = this;
  }
  if ( a3 )
  {
    *a3 = v5;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  }
  return v5 != 0 ? 0 : -2147467259;
}
