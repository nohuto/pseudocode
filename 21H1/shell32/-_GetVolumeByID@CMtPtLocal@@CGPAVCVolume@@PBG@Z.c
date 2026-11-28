/*
 * XREFs of ?_GetVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x699752BA
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z @ 0x6997524B (-_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z.c)
 *     ?IsVolume@CMtPtLocal@@SGHPBG@Z @ 0x69B57A32 (-IsVolume@CMtPtLocal@@SGHPBG@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

LPCWSTR *__thiscall CMtPtLocal::_GetVolumeByID(const WCHAR *this)
{
  LPCWSTR *v1; // esi
  int *v2; // ebx
  int v3; // ebx
  int i; // edi
  int v5; // eax
  LPCWSTR *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-14h]

  v1 = 0;
  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 128);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    LODWORD(v8) = i;
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 128), v8);
    v1 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[24], this) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v1 + 33);
        return v1;
      }
      v1 = 0;
    }
  }
  return v1;
}
