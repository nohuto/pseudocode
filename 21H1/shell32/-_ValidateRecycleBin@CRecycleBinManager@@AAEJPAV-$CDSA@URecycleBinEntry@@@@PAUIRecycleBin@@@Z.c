/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinManager@@AAEJPAV?$CDSA@URecycleBinEntry@@@@PAUIRecycleBin@@@Z @ 0x6991B423
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAUIRecycleBin@@@Z @ 0x6991B387 (-_ValidateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ?GetTypeID@CRecycleBinBase@@UAGJPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B4E0 (-GetTypeID@CRecycleBinBase@@UAGJPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CRecycleBinManager::_ValidateRecycleBin(int **a1, CRecycleBinBase *a2)
{
  int v2; // eax
  int v3; // esi
  int (__stdcall *v4)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, LPWSTR *); // edi
  int v5; // eax
  int v6; // edi
  LPCWSTR *ItemPtr; // ecx
  LPCWSTR pszStr2; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v10; // [esp+10h] [ebp-8h] BYREF

  if ( *a1 )
    v2 = **a1;
  else
    v2 = 0;
  if ( v2 <= 0 )
    return -2147467259;
  v3 = 0;
  if ( a2 )
  {
    v4 = *(int (__stdcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, LPWSTR *))(*(_DWORD *)a2 + 72);
    v5 = v4 == CRecycleBinBase::GetTypeID
       ? CRecycleBinBase::GetTypeID(a2, (enum tagRECYCLEBIN_TYPE *)&v10, (LPWSTR *)&pszStr2)
       : ((int (__thiscall *)(int (__stdcall *)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, LPWSTR *), CRecycleBinBase *, unsigned int *, LPCWSTR *))v4)(
           v4,
           a2,
           &v10,
           &pszStr2);
    if ( v5 >= 0 )
    {
      v3 = -2147467259;
      v6 = 0;
      do
      {
        if ( v6 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a1) )
          break;
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr((HDSA)*a1, v6);
        if ( ItemPtr && *ItemPtr == (LPCWSTR)v10 && !StrCmpCW(ItemPtr[1], pszStr2) )
        {
          DSA_DeleteItem((HDSA)*a1, v6);
          v3 = 0;
        }
        ++v6;
      }
      while ( v3 < 0 );
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  return v3;
}
