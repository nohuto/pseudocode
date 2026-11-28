/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z @ 0x699762CA
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0 (-_NeedToRefresh@CMtPtLocal@@EAEHXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3 (-_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 */

void __usercall CMtPtLocal::_RemoveVolumeByGUID(const WCHAR *a1@<ecx>, int a2@<ebx>)
{
  int v2; // esi
  int *v3; // edi
  int v4; // edi
  int v5; // eax
  LPCWSTR *Ptr; // eax
  CVolume *v7; // ebx
  int v8; // eax
  INT_PTR v9; // [esp-8h] [ebp-14h]

  v2 = 0;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 128);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    HIDWORD(v9) = a2;
    while ( 1 )
    {
      v5 = Global_WindowsStorage_Untyped_MountPoint();
      LODWORD(v9) = v2;
      Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 128), v9);
      v7 = (CVolume *)Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[1], a1) )
          break;
      }
      if ( ++v2 >= v4 )
        return;
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    g_pfn_DPA_DeletePtr(*(HDPA *)(v8 + 128), v2);
    CVolume::Release(v7);
  }
}
