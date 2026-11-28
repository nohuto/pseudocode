/*
 * XREFs of ?GetVolumeLabel@CFileSystemDriveProps@@UAEJPAGHPAHPAI@Z @ 0x69ADB7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMaxVolumeLabelLength@CMountPoint@@QAEIXZ @ 0x69AACD3E (-GetMaxVolumeLabelLength@CMountPoint@@QAEIXZ.c)
 */

int __thiscall CFileSystemDriveProps::GetVolumeLabel(
        CMountPoint **this,
        unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int *a5)
{
  CFileSystemDriveProps *v5; // eax
  int v6; // edx
  int v8; // [esp+10h] [ebp-20h]
  WCHAR pszStr1[10]; // [esp+18h] [ebp-18h] BYREF

  v8 = 0;
  v5 = (CFileSystemDriveProps *)this;
  if ( a2 && a3 )
  {
    *a2 = 0;
    v6 = (*(int (__thiscall **)(CMountPoint *, unsigned __int16 *, unsigned int))(*(_DWORD *)this[3] + 60))(
           this[3],
           a2,
           a3);
    v8 = v6;
    if ( v6 < 0 )
      return v6;
    v5 = (CFileSystemDriveProps *)this;
  }
  if ( a4 )
  {
    *a4 = 1;
    if ( (*(int (__thiscall **)(_DWORD))(**((_DWORD **)v5 + 3) + 180))(*((_DWORD *)v5 + 3))
      || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this[3] + 196))(this[3])
      && !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this[3] + 212))(this[3]) )
    {
      *a4 = 0;
    }
    if ( !*a4
      && (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this[3] + 196))(this[3])
      && (*(int (__thiscall **)(CMountPoint *, WCHAR *, int))(*(_DWORD *)this[3] + 80))(this[3], pszStr1, 10)
      && StrCmpICW(pszStr1, L"CDFS") )
    {
      *a4 = 1;
    }
  }
  if ( a5 )
    *a5 = CMountPoint::GetMaxVolumeLabelLength(this[3]);
  return v8;
}
