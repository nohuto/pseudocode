/*
 * XREFs of ?_StartSizeChecker@CBackPropSheetPage@@IAEJXZ @ 0x69C95095
 * Callers:
 *     ?_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z @ 0x69C945B3 (-_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CBackPropSheetPage@@UAGKXZ @ 0x69C93600 (-Release@CBackPropSheetPage@@UAGKXZ.c)
 */

int __thiscall CBackPropSheetPage::_StartSizeChecker(CBackPropSheetPage *this)
{
  int v2; // edi
  _SYSTEMTIME SystemTime; // [esp+Ch] [ebp-2Ch] BYREF
  __int64 pvData; // [esp+1Ch] [ebp-1Ch] BYREF
  _FILETIME FileTime; // [esp+24h] [ebp-14h] BYREF
  DWORD pdwType; // [esp+2Ch] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+30h] [ebp-8h] BYREF

  pcbData = 8;
  v2 = 0;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
         L"LastScan",
         &pdwType,
         &pvData,
         &pcbData)
    || pdwType != 3
    || pcbData != 8
    || (unsigned __int64)(*(_QWORD *)&FileTime - pvData) >> 32
    && ((unsigned int)((unsigned __int64)(*(_QWORD *)&FileTime - pvData) >> 32) > 1
     || (unsigned int)(FileTime.dwLowDateTime - pvData) >= 0x1E1A3000) )
  {
    ++*((_DWORD *)this + 1361);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBackPropSheetPage::SizeCheckerThreadProc, this, 0x1Cu, 0) )
    {
      v2 = -2147467259;
      CBackPropSheetPage::Release(this);
    }
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
      L"LastScan",
      3u,
      &FileTime,
      8u);
  }
  return v2;
}
