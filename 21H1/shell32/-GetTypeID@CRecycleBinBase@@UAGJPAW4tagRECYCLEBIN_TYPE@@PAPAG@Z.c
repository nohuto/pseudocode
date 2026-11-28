/*
 * XREFs of ?GetTypeID@CRecycleBinBase@@UAGJPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B4E0
 * Callers:
 *     ?_FindRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@PAH@Z @ 0x6991B2AB (-_FindRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@PAH@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AAEJPAV?$CDSA@URecycleBinEntry@@@@PAUIRecycleBin@@@Z @ 0x6991B423 (-_ValidateRecycleBin@CRecycleBinManager@@AAEJPAV-$CDSA@URecycleBinEntry@@@@PAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRecycleBinBase::GetTypeID(CRecycleBinBase *this, enum tagRECYCLEBIN_TYPE *a2, LPWSTR *ppwsz)
{
  if ( !*((_DWORD *)this + 7) )
    return -2147467259;
  *(_DWORD *)a2 = *((_DWORD *)this + 3);
  return SHStrDupW(*((LPCWSTR *)this + 4), ppwsz);
}
