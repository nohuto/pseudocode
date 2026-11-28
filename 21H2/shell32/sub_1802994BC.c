/*
 * XREFs of sub_1802994BC @ 0x1802994BC
 * Callers:
 *     sub_180250E2C @ 0x180250E2C (sub_180250E2C.c)
 *     sub_1803992D8 @ 0x1803992D8 (sub_1803992D8.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803B1338 @ 0x1803B1338 (sub_1803B1338.c)
 *     sub_1803B1598 @ 0x1803B1598 (sub_1803B1598.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180298504 @ 0x180298504 (sub_180298504.c)
 */

__int64 __fastcall sub_1802994BC(LPCWSTR pszPath)
{
  DWORD v2; // ebx
  size_t v3; // rax
  DWORD SectorsPerCluster[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 NumberOfFreeClusters; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TotalNumberOfClusters[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPatha[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( !MaxCount )
    goto LABEL_5;
  AcquireSRWLockShared(&stru_1807069C8);
  v2 = 0;
  if ( !wcsncmp(pszPath, word_1807069E0, MaxCount) )
    v2 = dword_1807069D8;
  ReleaseSRWLockShared(&stru_1807069C8);
  if ( !v2 )
  {
LABEL_5:
    sub_180092E30(pszPatha, 260LL, (__int64)pszPath);
    PathStripToRootW(pszPatha);
    if ( PathIsUNCW(pszPatha) )
    {
      if ( PathCchAddBackslash(pszPatha, 0x104uLL) >= 0
        && GetDiskFreeSpaceW(
             pszPatha,
             SectorsPerCluster,
             &SectorsPerCluster[1],
             (LPDWORD)&NumberOfFreeClusters,
             TotalNumberOfClusters) )
      {
        v2 = SectorsPerCluster[1] * SectorsPerCluster[0];
        goto LABEL_11;
      }
    }
    else if ( (int)sub_1800ABE14(pszPath, 1u, &NumberOfFreeClusters) >= 0 )
    {
      v2 = sub_180298504(NumberOfFreeClusters);
      sub_1800AB7BC(NumberOfFreeClusters);
LABEL_11:
      if ( v2 )
        goto LABEL_13;
    }
    v2 = 512;
LABEL_13:
    AcquireSRWLockExclusive(&stru_1807069C8);
    sub_180092E30(word_1807069E0, 260LL, (__int64)pszPatha);
    v3 = -1LL;
    do
      ++v3;
    while ( word_1807069E0[v3] );
    MaxCount = v3;
    dword_1807069D8 = v2;
    ReleaseSRWLockExclusive(&stru_1807069C8);
  }
  return v2;
}
