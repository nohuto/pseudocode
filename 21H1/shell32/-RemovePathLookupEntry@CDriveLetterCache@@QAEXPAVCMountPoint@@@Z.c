/*
 * XREFs of ?RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z @ 0x698FBE03
 * Callers:
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z @ 0x698FBDC5 (-SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z @ 0x699764E5 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z.c)
 * Callees:
 *     ??_GCPathLookupEntry@@QAEPAXI@Z @ 0x698F9C09 (--_GCPathLookupEntry@@QAEPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

void __userpurge CDriveLetterCache::RemovePathLookupEntry(
        CDriveLetterCache *this@<ecx>,
        int a2@<esi>,
        struct CMountPoint *a3)
{
  int *v4; // eax
  int v5; // esi
  unsigned int v6; // ecx
  INT_PTR v7; // [esp-8h] [ebp-14h]
  CMountPoint **Ptr; // [esp+8h] [ebp-4h]

  if ( a3 )
  {
    v4 = (int *)*((_DWORD *)this + 130);
    HIDWORD(v7) = a2;
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    while ( --v5 >= 0 )
    {
      LODWORD(v7) = v5;
      Ptr = (CMountPoint **)g_pfn_DPA_GetPtr(*((HDPA *)this + 130), v7);
      if ( Ptr[260] == a3 )
      {
        g_pfn_DPA_DeletePtr(*((HDPA *)this + 130), v5);
        CPathLookupEntry::`scalar deleting destructor'(Ptr, v6);
      }
    }
  }
}
