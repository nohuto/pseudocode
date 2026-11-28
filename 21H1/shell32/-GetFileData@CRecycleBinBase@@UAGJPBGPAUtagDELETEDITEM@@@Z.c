/*
 * XREFs of ?GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69C53400
 * Callers:
 *     ?Next@CRecycleBinBaseEnum@@UAGJKPAUtagDELETEDITEM@@PAK@Z @ 0x69C53670 (-Next@CRecycleBinBaseEnum@@UAGJKPAUtagDELETEDITEM@@PAK@Z.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ConvertRecycleDataToDELETEDITEM@CRecycleBinBase@@IAEJPBGPBURecycleDataV2@@PAUtagDELETEDITEM@@@Z @ 0x69C53F7A (-_ConvertRecycleDataToDELETEDITEM@CRecycleBinBase@@IAEJPBGPBURecycleDataV2@@PAUtagDELETEDITEM@@@.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z @ 0x69C54A18 (-_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z.c)
 */

HRESULT __stdcall CRecycleBinBase::GetFileData(WCHAR **this, WCHAR *pszPath, struct tagDELETEDITEM *a3)
{
  WCHAR *v3; // edi
  HRESULT RecycleData; // esi
  CRecycleBinBase *v5; // ecx
  CRecycleBinBase *v6; // ecx
  size_t v8; // [esp-Ch] [ebp-258h]
  void *v9; // [esp-4h] [ebp-250h]
  const WCHAR *v10; // [esp+0h] [ebp-24Ch]
  _BYTE v11[24]; // [esp+14h] [ebp-238h] BYREF
  int v12; // [esp+2Ch] [ebp-220h]
  LPVOID pv; // [esp+30h] [ebp-21Ch]
  WCHAR pszPathOut[266]; // [esp+34h] [ebp-218h] BYREF
  int v15; // [esp+248h] [ebp-4h]

  v3 = pszPath;
  RecycleData = -2147024809;
  if ( pszPath )
  {
    if ( a3 )
    {
      RecycleData = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
      if ( RecycleData >= 0 )
      {
        if ( PathIsFileSpecW(pszPath) )
        {
          HIDWORD(v8) = this[6];
          LODWORD(v8) = 260;
          RecycleData = PathCchCombine(pszPathOut, v8, pszPath, v10);
          if ( RecycleData < 0 )
            return RecycleData;
          v3 = pszPathOut;
        }
        if ( (PathComparePaths(this[6], v3) & 4) != 0 )
        {
          v12 = 0;
          pv = 0;
          v15 = 0;
          RecycleData = CRecycleBinBase::_ReadRecycleData(v5, v3, (struct RecycleDataV2 *)v11);
          if ( RecycleData >= 0 )
            RecycleData = CRecycleBinBase::_ConvertRecycleDataToDELETEDITEM(
                            v6,
                            v3,
                            (const struct RecycleDataV2 *)v11,
                            a3);
          v15 = 1;
          v9 = pv;
          pv = 0;
          CoTaskMemFree(v9);
        }
        else
        {
          return -2147024809;
        }
      }
    }
  }
  return RecycleData;
}
