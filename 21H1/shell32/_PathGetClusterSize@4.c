/*
 * XREFs of _PathGetClusterSize@4 @ 0x69AAD434
 * Callers:
 *     _SHGetCompressedFileSizeW@8 @ 0x69A74CAF (_SHGetCompressedFileSizeW@8.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF (-SizeThreadProc@CFolderContentsInfo@@QAEXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z @ 0x69B88754 (-_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetClusterSize@CMountPoint@@QAEKXZ @ 0x69AAC714 (-GetClusterSize@CMountPoint@@QAEKXZ.c)
 */

DWORD __thiscall PathGetClusterSize(unsigned __int16 *this)
{
  DWORD ClusterSize; // esi
  wchar_t *v3; // edi
  size_t v6; // [esp-4h] [ebp-234h]
  size_t v7; // [esp-4h] [ebp-234h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-22Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-22Ch]
  DWORD NumberOfFreeClusters; // [esp+10h] [ebp-220h] BYREF
  DWORD TotalNumberOfClusters; // [esp+14h] [ebp-21Ch] BYREF
  DWORD BytesPerSector; // [esp+18h] [ebp-218h] BYREF
  DWORD SectorsPerCluster; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+20h] [ebp-210h] BYREF

  ClusterSize = 0;
  v3 = word_69D475F0;
  if ( !(_DWORD)MaxCount )
    goto LABEL_5;
  AcquireSRWLockShared(&stru_69D475E8);
  LODWORD(v6) = MaxCount;
  if ( !_wcsncmp(this, word_69D475F0, v6) )
    ClusterSize = dword_69D477F8;
  ReleaseSRWLockShared(&stru_69D475E8);
  if ( !ClusterSize )
  {
LABEL_5:
    StringCchCopyW(260, (char *)pszPath, this, HIDWORD(v6), v8);
    PathStripToRootW(pszPath);
    if ( PathIsUNCW(pszPath) )
    {
      LODWORD(v7) = 260;
      if ( PathCchAddBackslash(pszPath, v7) >= 0
        && GetDiskFreeSpaceW(
             pszPath,
             &SectorsPerCluster,
             &BytesPerSector,
             &NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        ClusterSize = BytesPerSector * SectorsPerCluster;
        goto LABEL_11;
      }
    }
    else if ( CMountPoint::GetMountPoint((int)this, (CVolume *)1, (CMtPtLocal **)&SectorsPerCluster) >= 0 )
    {
      ClusterSize = CMountPoint::GetClusterSize((CMountPoint *)SectorsPerCluster);
      CMountPoint::Release((CMountPoint *)SectorsPerCluster);
LABEL_11:
      if ( ClusterSize )
        goto LABEL_13;
    }
    ClusterSize = 512;
LABEL_13:
    AcquireSRWLockExclusive(&stru_69D475E8);
    StringCchCopyW(260, (char *)word_69D475F0, pszPath, HIDWORD(v7), v9);
    while ( *v3++ )
      ;
    dword_69D477F8 = ClusterSize;
    LODWORD(MaxCount) = v3 - &word_69D475F0[1];
    ReleaseSRWLockExclusive(&stru_69D475E8);
  }
  return ClusterSize;
}
