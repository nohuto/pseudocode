/*
 * XREFs of ?_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991B227
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z @ 0x6991991D (-_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?GetRecycleBinLocation@@YGJW4tagRECYCLEBIN_TYPE@@PBGPAPAG@Z @ 0x6991AEAC (-GetRecycleBinLocation@@YGJW4tagRECYCLEBIN_TYPE@@PBGPAPAG@Z.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@PAH@Z @ 0x6991B2AB (-_FindRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z @ 0x69B99090 (-_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z.c)
 */

int __thiscall CRecycleBinManager::_AddRecycleBin(
        CRecycleBinManager *this,
        unsigned int a2,
        CRecycleBinBase *a3,
        struct IRecycleBin **a4)
{
  int RecycleBin; // edi
  struct IRecycleBin *v6; // esi
  int *v8; // ecx
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  RecycleBin = CRecycleBinManager::_FindRecycleBin(this, a2, a3, a4, this);
  if ( RecycleBin < 0 )
  {
    if ( a2 == 1 )
    {
      pv = 0;
      if ( GetRecycleBinLocation(1, (int)a3, (LPWSTR *)&pv) >= 0 )
      {
        RecycleBin = CRecycleBinManager::_FindRecycleBinByLocation(this, (const unsigned __int16 *)pv, a4, v8);
        CoTaskMemFree(pv);
      }
    }
    if ( RecycleBin < 0 )
    {
      RecycleBin = CRecycleBinManager::_CreateRecycleBin((int)this, a2, a3, &pv);
      if ( RecycleBin >= 0 )
      {
        v6 = (struct IRecycleBin *)pv;
        CRecycleBinManager::_CheckRegLastEnum(this, (struct IRecycleBin *)pv);
        if ( a4 )
          *a4 = v6;
        else
          (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
  }
  return RecycleBin;
}
