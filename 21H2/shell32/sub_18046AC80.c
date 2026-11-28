/*
 * XREFs of sub_18046AC80 @ 0x18046AC80
 * Callers:
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18046A7A0 @ 0x18046A7A0 (sub_18046A7A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046AC80(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  LPDWORD lpTotalNumberOfClusters; // [rsp+20h] [rbp-48h]
  LPWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  DWORD SectorsPerCluster; // [rsp+38h] [rbp-30h] BYREF
  DWORD BytesPerSector; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD TotalNumberOfClusters; // [rsp+40h] [rbp-28h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+44h] [rbp-24h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-20h] BYREF

  v2 = 2555907;
  if ( *(_QWORD *)(a1 + 272) )
  {
    pszPath = 0LL;
    sub_1800AF488((void **)&pszPath, 0LL);
    v5 = *(const WCHAR **)(a1 + 272);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    if ( (int)sub_180086AE0(v4, v3, v5, v6, (__int64)lpTotalNumberOfClusters, (char **)&pszPath) >= 0 )
    {
      PathStripToRootW(pszPath);
      if ( GetDiskFreeSpaceW(
             pszPath,
             &SectorsPerCluster,
             &BytesPerSector,
             &NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        if ( GetDiskFreeSpaceExW(pszPath, 0LL, &TotalNumberOfBytes, 0LL) )
        {
          v7 = BytesPerSector * SectorsPerCluster
             + *(_QWORD *)(a1 + 232)
             - 1LL
             - ((unsigned __int64)(BytesPerSector * SectorsPerCluster) + *(_QWORD *)(a1 + 232) - 1LL)
             % (BytesPerSector * SectorsPerCluster);
          v8 = sub_18046A7A0(pszPath);
          if ( v8 )
          {
            if ( v7 > v8 )
              v2 = -2144927731;
          }
        }
      }
    }
    if ( pszPath )
      CoTaskMemFree(pszPath);
  }
  return v2;
}
