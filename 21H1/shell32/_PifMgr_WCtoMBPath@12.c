/*
 * XREFs of _PifMgr_WCtoMBPath@12 @ 0x69A1A3F5
 * Callers:
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _LoadPIFIcon@8 @ 0x69A1A180 (_LoadPIFIcon@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

unsigned int __fastcall PifMgr_WCtoMBPath(LPCWSTR lpszLongPath, LPSTR lpMultiByteStr, unsigned int cbMultiByte)
{
  unsigned int v5; // eax
  unsigned int result; // eax
  _BYTE v7[12]; // [esp-4h] [ebp-320h]
  const char *v8; // [esp+8h] [ebp-314h]
  WCHAR WideCharStr[260]; // [esp+Ch] [ebp-310h] BYREF
  CHAR MultiByteStr[260]; // [esp+214h] [ebp-108h] BYREF

  *(_DWORD *)v7 = 520;
  memset(WideCharStr, 0, *(size_t *)v7);
  v5 = WideCharToMultiByte(0, 0, lpszLongPath, -1, MultiByteStr, 260, 0, 0);
  if ( v5 )
  {
    if ( v5 <= cbMultiByte )
    {
      MultiByteToWideChar(0, 0, MultiByteStr, -1, WideCharStr, 260);
      if ( !lstrcmpW(lpszLongPath, WideCharStr) )
      {
        result = StringCchCopyA(MultiByteStr, *(size_t *)&v7[4], v8);
        if ( (result & 0x80000000) == 0 )
          return result;
        goto LABEL_9;
      }
    }
  }
  result = GetShortPathNameW(lpszLongPath, WideCharStr, 0x104u);
  if ( !result
    || result >= 0x104
    || (result = WideCharToMultiByte(0, 0, WideCharStr, -1, lpMultiByteStr, cbMultiByte, 0, 0)) == 0 )
  {
LABEL_9:
    *lpMultiByteStr = 0;
  }
  return result;
}
