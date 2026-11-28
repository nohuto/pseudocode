/*
 * XREFs of ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ @ 0x6991AD51 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ.c)
 *     ?GetRecycleBinKey@@YGJW4tagRECYCLEBIN_TYPE@@PBGHKPAPAUHKEY__@@@Z @ 0x6991AE1B (-GetRecycleBinKey@@YGJW4tagRECYCLEBIN_TYPE@@PBGHKPAPAUHKEY__@@@Z.c)
 *     ?GetRecycleBinLocation@@YGJW4tagRECYCLEBIN_TYPE@@PBGPAPAG@Z @ 0x6991AEAC (-GetRecycleBinLocation@@YGJW4tagRECYCLEBIN_TYPE@@PBGPAPAG@Z.c)
 *     ?IsRecycleBinSecure@@YGHPBG@Z @ 0x69934DA6 (-IsRecycleBinSecure@@YGHPBG@Z.c)
 *     ?_Dispose@CRecycleBinBase@@IAEJXZ @ 0x699625DD (-_Dispose@CRecycleBinBase@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CRecycleBinBase::Initialize(CRecycleBinBase *a1, int a2, const WCHAR *psz)
{
  HRESULT RecycleBinLocation; // esi
  int v4; // ecx
  size_t v6; // [esp-Ch] [ebp-228h]
  size_t v7; // [esp-Ch] [ebp-228h]
  const WCHAR *v8; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-21Ch]
  const WCHAR *v10; // [esp+0h] [ebp-21Ch]
  WCHAR *pszPathIn; // [esp+Ch] [ebp-210h]
  WCHAR pszPathOut[260]; // [esp+10h] [ebp-20Ch] BYREF

  RecycleBinLocation = 1;
  if ( !*((_DWORD *)a1 + 7) )
  {
    *((_DWORD *)a1 + 3) = a2;
    RecycleBinLocation = SHStrDupW(psz, (LPWSTR *)a1 + 4);
    if ( RecycleBinLocation < 0 )
      goto LABEL_13;
    RecycleBinLocation = GetRecycleBinLocation(a2, psz, (char *)a1 + 20);
    if ( RecycleBinLocation < 0 )
      goto LABEL_13;
    pszPathIn = (WCHAR *)*((_DWORD *)a1 + 5);
    HIDWORD(v6) = pszPathIn;
    LODWORD(v6) = 260;
    RecycleBinLocation = PathCchCombine(pszPathOut, v6, L"$RECYCLE.BIN", v8);
    if ( RecycleBinLocation < 0 )
      goto LABEL_13;
    if ( IsRecycleBinSecure(v9) )
    {
      RecycleBinLocation = SHGetUserSid();
      if ( RecycleBinLocation < 0 )
        goto LABEL_13;
      HIDWORD(v7) = pszPathOut;
      LODWORD(v7) = 260;
      RecycleBinLocation = PathCchCombine(pszPathOut, v7, pszPathIn, v10);
      LocalFree(pszPathIn);
    }
    if ( RecycleBinLocation >= 0 )
    {
      RecycleBinLocation = SHStrDupW(pszPathOut, (LPWSTR *)a1 + 6);
      if ( RecycleBinLocation >= 0 )
      {
        RecycleBinLocation = GetRecycleBinKey(a2, psz, v4, v4, (char *)a1 + 40);
        if ( RecycleBinLocation >= 0 )
        {
          *((_DWORD *)a1 + 17) = PathGetDriveNumberW(*((LPCWSTR *)a1 + 5)) + 16;
          CRecycleBinBase::_LoadVolumePolicyAndSettings(a1);
          RecycleBinLocation = 0;
          *((_DWORD *)a1 + 7) = 1;
          return RecycleBinLocation;
        }
      }
    }
LABEL_13:
    CRecycleBinBase::_Dispose(a1);
  }
  return RecycleBinLocation;
}
