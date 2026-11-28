/*
 * XREFs of ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x10250050
 * Callers:
 *     ?Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253D86 (-Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z @ 0x10250A67 (-GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x10250BAC (_anonymous_namespace_--GetExternalAppName.c)
 *     _anonymous_namespace_::IsAnyAppRunningAboveLock @ 0x102512F7 (_anonymous_namespace_--IsAnyAppRunningAboveLock.c)
 */

char __thiscall CPenWorkspaceExperienceManager::CanLaunchPenWorkspace(CPenWorkspaceExperienceManager *this)
{
  char v2; // bl
  struct IAboveLockActivationManager **v4; // [esp+0h] [ebp-30h]
  char v5[4]; // [esp+14h] [ebp-1Ch] BYREF
  int v6; // [esp+18h] [ebp-18h]
  int v7; // [esp+1Ch] [ebp-14h]
  int v8[3]; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  if ( !*((_BYTE *)this + 308) || !(unsigned __int8)anonymous_namespace_::IsAnyAppRunningAboveLock((int)this) )
    return 1;
  v2 = 0;
  *(_DWORD *)v5 = 0;
  v6 = 0;
  v7 = 0;
  v9 = 0;
  if ( !anonymous_namespace_::GetExternalAppName(v5) )
  {
    v8[0] = 0;
    v2 = 1;
    LOBYTE(v9) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    if ( CPenWorkspaceExperienceManager::GetActivationManager(v4) < 0
      || (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8[0] + 48))(
           *(_DWORD *)(*(_DWORD *)v8[0] + 48),
           v8[0],
           *(_DWORD *)v5) < 0
      || *((_BYTE *)this + 440) )
    {
      v2 = 0;
    }
    LOBYTE(v9) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  v9 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
  return v2;
}
