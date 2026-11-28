/*
 * XREFs of ?IsRecycleBinSecure@@YGHPBG@Z @ 0x69934DA6
 * Callers:
 *     ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC (-EnsureRecycleBinLocation@@YGJPBG@Z.c)
 *     ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70 (-Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ @ 0x698E0D60 (-GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsRecycleBinSecure(const WCHAR *this)
{
  int v2; // ebx
  WCHAR *v3; // ecx
  int v4; // edx
  WCHAR v5; // ax
  int v6; // edi
  int (__thiscall *v7)(CMtPtLocal *); // esi
  char VolumeInformationFlags; // al
  WCHAR TargetPath[270]; // [esp+10h] [ebp-228h] BYREF
  WCHAR DeviceName[2]; // [esp+22Ch] [ebp-Ch] BYREF

  v2 = 0;
  if ( !PathIsNetworkPathW(this) && !PathIsRelativeW(this) )
  {
    v3 = DeviceName;
    v4 = 3;
    do
    {
      if ( v4 == 1 )
        break;
      v5 = *(WCHAR *)((char *)v3 + (char *)this - (char *)DeviceName);
      if ( !v5 )
        break;
      *v3++ = v5;
      --v4;
    }
    while ( v4 );
    if ( !v4 )
      --v3;
    *v3 = 0;
    if ( (!QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4))
      && CMountPoint::GetMountPoint(this, 1, DeviceName) >= 0 )
    {
      v6 = *(_DWORD *)DeviceName;
      v7 = *(int (__thiscall **)(CMtPtLocal *))(**(_DWORD **)DeviceName + 92);
      if ( v7 == CMtPtLocal::GetVolumeInformationFlags )
        VolumeInformationFlags = CMtPtLocal::GetVolumeInformationFlags(*(CMtPtLocal **)DeviceName);
      else
        VolumeInformationFlags = v7(*(CMtPtLocal **)DeviceName);
      v2 = VolumeInformationFlags & 8;
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v6 + 28)) )
        (**(void (__thiscall ***)(int, int))v6)(v6, 1);
    }
  }
  return v2;
}
