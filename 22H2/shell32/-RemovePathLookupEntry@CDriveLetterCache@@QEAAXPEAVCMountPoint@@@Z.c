/*
 * XREFs of ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800F8720
 * Callers:
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800F8170 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F84B0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800F86BC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1803BD7A8 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1800FA12C (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall CDriveLetterCache::RemovePathLookupEntry(CDriveLetterCache *this, struct CMountPoint *a2)
{
  _DWORD *v2; // rax
  int v5; // ebx
  int v6; // ebx
  INT_PTR v7; // rdi
  struct CMountPoint **Ptr; // r14
  unsigned int v9; // edx

  if ( a2 )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 104);
    v5 = v2 ? *v2 : 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v6;
      do
      {
        Ptr = (struct CMountPoint **)g_pfn_DPA_GetPtr(*((HDPA *)this + 104), v7);
        if ( Ptr[130] == a2 )
        {
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 104), v6);
          CPathLookupEntry::`scalar deleting destructor'((CPathLookupEntry *)Ptr, v9);
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
  }
}
