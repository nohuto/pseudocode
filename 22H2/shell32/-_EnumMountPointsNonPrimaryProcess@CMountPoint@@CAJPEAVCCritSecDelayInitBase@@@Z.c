/*
 * XREFs of ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F7490
 * Callers:
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1800F7100 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BD964 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BEAA0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x1800F71E8 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F84B0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EnumMountPointsNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  int v2; // r12d
  __int64 v3; // rcx
  int i; // ebx
  _DWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  volatile signed __int32 *Ptr; // rax
  volatile signed __int32 *v9; // rsi
  struct _DPA *v10; // rbx
  int v11; // r14d
  int j; // ebp
  LPCWSTR *v13; // rax
  LPCWSTR *v14; // r13
  LPWCH v15; // r15
  const WCHAR *k; // rsi
  __int64 v17; // rax
  HDPA hdpa; // [rsp+20h] [rbp-48h] BYREF
  LPWCH lpszVolumePathNames; // [rsp+28h] [rbp-40h] BYREF
  DWORD cchReturnLength; // [rsp+30h] [rbp-38h] BYREF

  hdpa = 0LL;
  v2 = -2147024882;
  if ( CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(&hdpa) )
  {
    if ( Parameter )
      CCritSecDelayInitBase::Enter(Parameter);
    for ( i = 0; ; ++i )
    {
      v5 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 224);
      v6 = v5 ? *v5 : 0;
      if ( i >= v6 )
        break;
      v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
      Ptr = (volatile signed __int32 *)g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 224), i);
      v9 = Ptr;
      if ( Ptr )
      {
        if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(&hdpa, Ptr) >= 0 )
          _InterlockedIncrement(v9 + 46);
      }
    }
    if ( Parameter )
      LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    v10 = hdpa;
    if ( hdpa )
      v11 = *(_DWORD *)hdpa;
    else
      v11 = 0;
    for ( j = 0; j < v11; ++j )
    {
      if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
        break;
      v13 = (LPCWSTR *)g_pfn_DPA_GetPtr(v10, j);
      v14 = v13;
      if ( v13 && !GetVolumePathNamesForVolumeNameW(v13[1], 0LL, 0, &cchReturnLength) )
      {
        if ( GetLastError() == 234 )
        {
          v2 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v5, 64, cchReturnLength, &lpszVolumePathNames);
          if ( v2 >= 0 )
          {
            v15 = lpszVolumePathNames;
            if ( GetVolumePathNamesForVolumeNameW(v14[1], lpszVolumePathNames, cchReturnLength, &cchReturnLength) )
            {
              for ( k = v15; *k; k += v17 + 1 )
              {
                if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(0LL) + 1124) )
                  break;
                if ( Parameter )
                  CCritSecDelayInitBase::Enter(Parameter);
                CMtPtLocal::_CreateMtPtLocalWithVolume(k, (struct CVolume *)v14);
                if ( Parameter )
                  LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
                v17 = -1LL;
                do
                  ++v17;
                while ( k[v17] );
              }
            }
            LocalFree(v15);
          }
        }
        else
        {
          v2 = 1;
        }
      }
    }
    if ( v10 )
    {
      g_pfn_DPA_DestroyCallback(v10, DPA_ReleaseCB<CVolume>, 0LL);
      v10 = 0LL;
    }
  }
  else
  {
    v10 = hdpa;
  }
  if ( v10 )
  {
    g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v2;
}
