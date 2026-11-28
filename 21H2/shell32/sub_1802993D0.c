/*
 * XREFs of sub_1802993D0 @ 0x1802993D0
 * Callers:
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_180362000 @ 0x180362000 (sub_180362000.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_18046A7A0 @ 0x18046A7A0 (sub_18046A7A0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18025DCC4 @ 0x18025DCC4 (sub_18025DCC4.c)
 */

__int64 __fastcall sub_1802993D0(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  BOOL VolumeInformationW; // eax
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  FileSystemFlags[0] = 0;
  if ( !(unsigned int)sub_18025DCC4(a1, pszPath) )
  {
    sub_180092E30(pszPath, 261LL, (__int64)a1);
    PathStripToRootW(pszPath);
  }
  if ( PathCchAddBackslash(pszPath, 0x105uLL) < 0 )
    return FileSystemFlags[0];
  if ( a2 )
    *a2 = 0;
  VolumeInformationW = GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, a2, a3);
  return VolumeInformationW ? FileSystemFlags[0] : 0;
}
