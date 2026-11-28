/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CGJPAVCVolume@@@Z @ 0x69976274
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3 (-_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69B58253 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CMtPtLocal::_InsertVolume(int this)
{
  int v2; // esi
  int v3; // eax

  v2 = 0;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 128) )
    return -2147467259;
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  if ( DPA_InsertPtr(*(HDPA *)(v3 + 128), 0x7FFFFFFF, (void *)this) == -1 )
    return -2147024882;
  *(_DWORD *)(this + 8) = *(_DWORD *)(this + 4) + 20;
  _InterlockedIncrement((volatile signed __int32 *)(this + 132));
  return v2;
}
