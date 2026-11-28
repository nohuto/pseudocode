/*
 * XREFs of ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z @ 0x6997566E
 * Callers:
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YGHH@Z @ 0x69A291B5 (-CDBurn_ShouldBindToStagingFolder@@YGHH@Z.c)
 *     _SHELL32_CDBurn_OnEject@8 @ 0x69AD4300 (_SHELL32_CDBurn_OnEject@8.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_GetCachedDriveInfoForDriveIndex@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3,
        unsigned __int16 *a4,
        _DWORD *a5,
        unsigned int *a6,
        int *a7,
        int *a8)
{
  int VolumeNameForDriveIndex; // esi
  unsigned __int16 *v10; // [esp+0h] [ebp-228h]
  int *v11; // [esp+0h] [ebp-228h]
  unsigned int v12; // [esp+4h] [ebp-224h]
  unsigned __int16 *v13; // [esp+4h] [ebp-224h]
  unsigned int v14; // [esp+10h] [ebp-218h] BYREF
  unsigned __int16 v15[2]; // [esp+14h] [ebp-214h] BYREF
  unsigned __int16 v16[262]; // [esp+18h] [ebp-210h] BYREF

  *(_DWORD *)v15 = a1;
  VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(a2, v10, v12);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    if ( *(_DWORD *)v15 && a3 )
      VolumeNameForDriveIndex = StringCchCopyW(a3, *(char **)v15, v16, (unsigned int)v11, v13);
    if ( VolumeNameForDriveIndex >= 0 && (a5 || a6) )
    {
      VolumeNameForDriveIndex = CCDBurn::_GetCachedDriveInfo(v15, &v14, v11, (int *)v13);
      if ( VolumeNameForDriveIndex >= 0 )
      {
        if ( a5 )
          *a5 = *(_DWORD *)v15;
        if ( a6 )
          *a6 = v14;
      }
    }
  }
  return VolumeNameForDriveIndex;
}
