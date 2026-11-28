/*
 * XREFs of sub_18039A884 @ 0x18039A884
 * Callers:
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18039A884(__int64 a1, WCHAR *a2)
{
  int v3; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = sub_180092E30(pszPath, 261LL, a1);
  if ( v3 >= 0 )
  {
    v3 = PathCchAddBackslash(pszPath, 0x105uLL);
    if ( v3 >= 0 && !GetVolumeNameForVolumeMountPointW(pszPath, a2, 0x104u) )
      return (unsigned int)sub_1800B4744();
  }
  return (unsigned int)v3;
}
