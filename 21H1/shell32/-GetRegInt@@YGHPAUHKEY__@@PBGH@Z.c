/*
 * XREFs of ?GetRegInt@@YGHPAUHKEY__@@PBGH@Z @ 0x69912CA3
 * Callers:
 *     ?QueryNewMaxIcons@@YGHXZ @ 0x69912C43 (-QueryNewMaxIcons@@YGHXZ.c)
 *     ?_GetMetricsRegInt@@YGHPBGH@Z @ 0x69AA1323 (-_GetMetricsRegInt@@YGHPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HKEY __userpurge GetRegInt@<eax>(const WCHAR *a1@<edx>, HKEY a2@<ecx>, HKEY a3, const unsigned __int16 *a4, int a5)
{
  DWORD pcbData; // [esp+0h] [ebp-30h] BYREF
  WCHAR pvData[20]; // [esp+4h] [ebp-2Ch] BYREF

  pcbData = 40;
  if ( SHQueryValueExW(a2, a1, 0, 0, pvData, &pcbData) || (unsigned __int16)(pvData[0] - 48) > 9u )
    return a3;
  else
    return (HKEY)StrToIntW(pvData);
}
