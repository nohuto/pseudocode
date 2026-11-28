/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CGJXZ @ 0x69C5260E
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z @ 0x6995DE58 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 */

int __stdcall CMtPtRemote::_DeleteAllMtPtsAndShares()
{
  _RTL_CRITICAL_SECTION *v0; // eax
  int v1; // edi
  CMountPoint **v2; // esi
  CMountPoint *v3; // ecx
  HDPA *v4; // esi
  _RTL_CRITICAL_SECTION *v5; // eax

  v0 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v0 + 1);
  v1 = 26;
  v2 = (CMountPoint **)(Global_WindowsStorage_Untyped_MountPoint() + 152);
  do
  {
    v3 = *v2;
    *v2 = 0;
    if ( v3 )
      CMountPoint::Release(v3);
    v2 += 5;
    --v1;
  }
  while ( v1 );
  v4 = (HDPA *)(Global_WindowsStorage_Untyped_MountPoint() + 132);
  if ( *v4 )
  {
    DPA_DestroyCallback(*v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CShare>, 0);
    *v4 = 0;
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v5 + 1);
  return 0;
}
