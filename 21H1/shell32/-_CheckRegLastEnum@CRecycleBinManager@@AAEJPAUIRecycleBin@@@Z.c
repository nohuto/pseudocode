/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z @ 0x6991991D
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991B227 (-_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 * Callees:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAUIRecycleBin@@@Z @ 0x6991B387 (-_ValidateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAUIRecycleBin@@@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AAEJH@Z @ 0x69B992D1 (-_UpdateRecycleBin@CRecycleBinManager@@AAEJH@Z.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@@Z @ 0x69B99346 (-_UpdateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@@Z.c)
 */

int __thiscall CRecycleBinManager::_CheckRegLastEnum(CRecycleBinManager *this, struct IRecycleBin *a2)
{
  HKEY v3; // eax
  HKEY v4; // edi
  signed int Enum; // esi
  signed int LastError; // eax
  bool v8; // sf

  v3 = (HKEY)SHGetShellKeyEx(1, L"BitBucket", 1, 0x2000000);
  v4 = v3;
  if ( v3 )
  {
    Enum = CRecycleBinManager::_ValidateRegLastEnum(this, v3, a2);
    if ( Enum < 0 )
    {
      if ( a2 )
        Enum = 0;
      else
        Enum = CRecycleBinManager::_UpdateRegLastEnum(this, v4);
      if ( Enum >= 0 )
        CRecycleBinManager::_UpdateRecycleBin(this, a2 == 0);
    }
    RegCloseKey(v4);
  }
  else
  {
    LastError = GetLastError();
    Enum = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      Enum = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  return Enum;
}
