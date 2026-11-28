/*
 * XREFs of DefaultSortVersion @ 0x18001C5D0
 * Callers:
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     StrCmpNW @ 0x18001B780 (StrCmpNW.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     StrCmpW @ 0x18001BB00 (StrCmpW.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     VerpQueryValue @ 0x18001D12C (VerpQueryValue.c)
 *     StrCmpNIW @ 0x18001E8C0 (StrCmpNIW.c)
 *     StrCmpIW @ 0x18001ED30 (StrCmpIW.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     InitializeInvariantSort @ 0x180039520 (InitializeInvariantSort.c)
 *     SortFindString @ 0x1800517D0 (SortFindString.c)
 *     VersionValue @ 0x180076F70 (VersionValue.c)
 *     GetNLSVersionHelper @ 0x180079D80 (GetNLSVersionHelper.c)
 *     IsDefaultVersion @ 0x1800F8748 (IsDefaultVersion.c)
 * Callees:
 *     QueryRegSortVersionDll @ 0x1800379E0 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180037B9C (QueryRegDefaultSortingVersion.c)
 */

int *DefaultSortVersion()
{
  int v0; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !g_definedDefaultSortVersion )
  {
    v2[0] = 32LL;
    memset(&v2[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v2) && (unsigned int)QueryRegSortVersionDll(v2, 0LL, 0LL) )
      {
        v0 = HIDWORD(v2[0]);
      }
      else
      {
        v0 = 256;
        HIDWORD(v2[0]) = 256;
      }
      dword_1802B6ECC = v0 | 0xFF;
      dword_1802B6ED0 = v0 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
