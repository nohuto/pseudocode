/*
 * XREFs of ?GetMaxVolumeLabelLength@CMountPoint@@QAEIXZ @ 0x69AACD3E
 * Callers:
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UAEJPAGHPAHPAI@Z @ 0x69ADB7B0 (-GetVolumeLabel@CFileSystemDriveProps@@UAEJPAGHPAHPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMaxVolumeLabelLength@@YGIPBG@Z @ 0x69A6954A (-GetMaxVolumeLabelLength@@YGIPBG@Z.c)
 */

unsigned int __thiscall CMountPoint::GetMaxVolumeLabelLength(CMountPoint *this)
{
  unsigned int MaxVolumeLabelLength; // ebx
  WCHAR v3[30]; // [esp+Ch] [ebp-40h] BYREF

  MaxVolumeLabelLength = 11;
  if ( (*(int (__thiscall **)(CMountPoint *, WCHAR *, int))(*(_DWORD *)this + 80))(this, v3, 30) )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(v3);
    if ( !MaxVolumeLabelLength )
      return 11;
  }
  return MaxVolumeLabelLength;
}
