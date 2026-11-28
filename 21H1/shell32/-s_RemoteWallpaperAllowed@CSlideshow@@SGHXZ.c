/*
 * XREFs of ?s_RemoteWallpaperAllowed@CSlideshow@@SGHXZ @ 0x69CF916F
 * Callers:
 *     ?SessionChanged@CSlideshow@@QAEXI@Z @ 0x698F7F99 (-SessionChanged@CSlideshow@@QAEXI@Z.c)
 *     ??0CSlideshow@@QAE@PAUHWND__@@II@Z @ 0x6996232B (--0CSlideshow@@QAE@PAUHWND__@@II@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall CSlideshow::s_RemoteWallpaperAllowed@<eax>(va_list a1@<edi>)
{
  int v1; // esi
  DWORD CurrentProcessId; // eax
  DWORD pcbData; // [esp+4h] [ebp-B8h] BYREF
  DWORD pSessionId; // [esp+8h] [ebp-B4h] BYREF
  WCHAR pwszKey[72]; // [esp+Ch] [ebp-B0h] BYREF
  WCHAR pvData[14]; // [esp+9Ch] [ebp-20h] BYREF

  v1 = 1;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId)
    && (GetSystemMetrics(4096) || GetSystemMetrics(8193))
    && StringCchPrintfW(
         a1,
         pwszKey,
         71,
         L"%s\\%d",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Remote",
         pSessionId) >= 0 )
  {
    pcbData = 26;
    if ( !SHRegGetValueFromHKCUHKLM(pwszKey, L"ActiveDesktop", 268435458, 0, pvData, &pcbData) )
    {
      pvData[12] = 0;
      return CompareStringOrdinal(L"Force Blank", -1, pvData, -1, 1) != 2;
    }
  }
  return v1;
}
