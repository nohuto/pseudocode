/*
 * XREFs of ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800F8D9C
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F7D00 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800F8170 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x180477264 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetAndRemoveVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rsi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  int *v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  int i; // ebx
  __int64 v9; // rax
  LPCWSTR *Ptr; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v3 + 7);
  v5 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v4) + 224);
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v9 + 224), i);
    v2 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[14], lpString2) )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint(v6);
        g_pfn_DPA_DeletePtr(*(HDPA *)(v11 + 224), i);
        break;
      }
      v2 = 0LL;
    }
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  return v2;
}
