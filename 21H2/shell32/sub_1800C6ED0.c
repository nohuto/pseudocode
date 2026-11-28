/*
 * XREFs of sub_1800C6ED0 @ 0x1800C6ED0
 * Callers:
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 *     sub_1800C6584 @ 0x1800C6584 (sub_1800C6584.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C6ED0(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+50h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)sub_180092E30(pszPath, 260LL, a1) >= 0 && PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
  {
    if ( GetDriveTypeW(pszPath) == 3 )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0x20u)
        && StrCmpICW(FileSystemNameBuffer, L"RAW") )
      {
        return (FileSystemFlags[0] & 0x80000) == 0;
      }
    }
    else
    {
      v3 = 1 << PathGetDriveNumberW(pszPath);
      return (SHRestricted(REST_ALLOWBITBUCKDRIVES) & v3) != 0;
    }
  }
  return v1;
}
