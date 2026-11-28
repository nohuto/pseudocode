/*
 * XREFs of ?_FindRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@PAH@Z @ 0x6991B2AB
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991B227 (-_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTypeID@CRecycleBinBase@@UAGJPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B4E0 (-GetTypeID@CRecycleBinBase@@UAGJPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRecycleBinManager::_FindRecycleBin(void *this, int a2, const WCHAR *a3, CRecycleBinBase **a4, int a5)
{
  void *v5; // eax
  CRecycleBinBase *v6; // edi
  int i; // ebx
  struct _DPA *v8; // eax
  int v9; // ecx
  CRecycleBinBase *Ptr; // eax
  CRecycleBinBase *v12; // esi
  int (__stdcall *v13)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, LPWSTR *); // eax
  int v14; // eax
  INT_PTR v15; // [esp-4h] [ebp-2Ch]
  LPCWSTR pszStr2; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v18; // [esp+20h] [ebp-8h] BYREF

  v5 = this;
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    v8 = (struct _DPA *)*((_DWORD *)v5 + 12);
    v9 = v8 ? *(_DWORD *)v8 : 0;
    if ( i >= v9 || v6 )
      break;
    LODWORD(v15) = i;
    Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(v8, v15);
    v12 = Ptr;
    if ( Ptr )
    {
      v13 = *(int (__stdcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, LPWSTR *))(*(_DWORD *)Ptr + 72);
      v14 = v13 == CRecycleBinBase::GetTypeID
          ? CRecycleBinBase::GetTypeID(v12, (enum tagRECYCLEBIN_TYPE *)&v18, (LPWSTR *)&pszStr2)
          : ((int (__thiscall *)(int (__stdcall *)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, LPWSTR *), CRecycleBinBase *, unsigned int *, LPCWSTR *))v13)(
              v13,
              v12,
              &v18,
              &pszStr2);
      if ( v14 >= 0 )
      {
        if ( a2 == v18 && !StrCmpCW(a3, pszStr2) )
          v6 = v12;
        CoTaskMemFree((LPVOID)pszStr2);
      }
    }
    v5 = this;
  }
  if ( a4 )
  {
    *a4 = v6;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, CRecycleBinBase *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
  }
  return v6 != 0 ? 0 : -2147467259;
}
