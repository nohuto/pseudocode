/*
 * XREFs of ?GetRecycleBinLocation@@YGJW4tagRECYCLEBIN_TYPE@@PBGPAPAG@Z @ 0x6991AEAC
 * Callers:
 *     ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70 (-Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991B227 (-_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?GetVolumeMountPath@@YGJPBGPAGI@Z @ 0x6991AF16 (-GetVolumeMountPath@@YGJPBGPAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetRecycleBinLocation(int a1, int a2, LPWSTR *ppwsz)
{
  int result; // eax
  const unsigned __int16 *v4; // ecx
  unsigned __int16 *v5; // [esp+0h] [ebp-284h]
  KNOWNFOLDERID rfid; // [esp+4h] [ebp-280h] BYREF
  WCHAR psz[260]; // [esp+14h] [ebp-270h] BYREF
  unsigned __int16 v8[50]; // [esp+21Ch] [ebp-68h] BYREF

  if ( a1 == 1 )
  {
    if ( GUIDFromStringW(a2, &rfid) )
      return SHGetKnownFolderPath(&rfid, 0x4000u, 0, ppwsz);
    else
      return -2147467259;
  }
  else
  {
    result = StringCchPrintfW(v8, 0x32u, L"\\\\?\\Volume%s\\", a2);
    if ( result >= 0 )
    {
      result = GetVolumeMountPath(v4, v5, rfid.Data1);
      if ( result >= 0 )
        return SHStrDupW(psz, ppwsz);
    }
  }
  return result;
}
