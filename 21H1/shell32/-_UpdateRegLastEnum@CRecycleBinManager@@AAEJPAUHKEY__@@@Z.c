/*
 * XREFs of ?_UpdateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@@Z @ 0x69B99346
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z @ 0x6991991D (-_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Append@CMultiSzBuilderW@@QAEJPBG@Z @ 0x69B983EE (-Append@CMultiSzBuilderW@@QAEJPBG@Z.c)
 */

va_list __thiscall CRecycleBinManager::_UpdateRegLastEnum(CRecycleBinManager *this, HKEY a2)
{
  CRecycleBinManager *v2; // eax
  va_list v3; // edi
  int i; // ebx
  struct _DPA *v5; // eax
  int v6; // ecx
  BYTE *v7; // esi
  PVOID Ptr; // eax
  BYTE *v9; // eax
  LSTATUS v10; // eax
  INT_PTR v12; // [esp-4h] [ebp-248h]
  LPVOID pv; // [esp+18h] [ebp-22Ch] BYREF
  BYTE *lpData; // [esp+1Ch] [ebp-228h] BYREF
  int v16; // [esp+20h] [ebp-224h]
  int v17; // [esp+24h] [ebp-220h]
  unsigned int v18; // [esp+28h] [ebp-21Ch] BYREF
  unsigned __int16 v19[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v20; // [esp+240h] [ebp-4h]

  v2 = this;
  v3 = 0;
  lpData = 0;
  v16 = 0;
  v17 = 0;
  v20 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DPA *)*((_DWORD *)v2 + 12);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    v7 = lpData;
    if ( (int)v3 < 0 )
      break;
    if ( i >= v6 )
    {
      v9 = lpData;
      if ( !lpData )
        v9 = (BYTE *)&pszSubIdList;
      v10 = RegSetValueExW(a2, L"LastEnum", 0, 7u, v9, 2 * v16 + 2);
      v3 = (va_list)v10;
      if ( v10 > 0 )
        v3 = (va_list)((unsigned __int16)v10 | 0x80070000);
      break;
    }
    LODWORD(v12) = i;
    Ptr = g_pfn_DPA_GetPtr(v5, v12);
    if ( Ptr
      && (*(int (__thiscall **)(_DWORD, PVOID, unsigned int *, LPVOID *))(*(_DWORD *)Ptr + 72))(
           *(_DWORD *)(*(_DWORD *)Ptr + 72),
           Ptr,
           &v18,
           &pv) >= 0 )
    {
      if ( StringCchPrintfW(v3, v19, 260, L"%d,%s", v18, pv) >= 0 )
        v3 = (va_list)CMultiSzBuilderW::Append((CMultiSzBuilderW *)&lpData, v19);
      CoTaskMemFree(pv);
    }
    v2 = this;
  }
  v20 = 1;
  CoTaskMemFree(v7);
  return v3;
}
