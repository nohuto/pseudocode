/*
 * XREFs of ?IsRemovableDevice@CMtPtLocal@@UAEHXZ @ 0x69B578B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z @ 0x69B56DF9 (-GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z.c)
 */

int __thiscall CMtPtLocal::IsRemovableDevice(CMtPtLocal *this)
{
  int v2; // eax
  unsigned __int16 *v3; // edx
  const WCHAR *v5; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  unsigned int v7; // [esp+4h] [ebp-214h]
  WCHAR v8[260]; // [esp+Bh] [ebp-20Dh] BYREF

  v2 = *((_DWORD *)this + 139);
  if ( v2 )
  {
    v3 = *(unsigned __int16 **)(v2 + 4);
    if ( StringCchCopyNW(v3, wcslen(v3) - 1, v6, v7) >= 0
      && (int)GetRemovableStateFromVolumePath((const char *)v8 + 1, v8) >= 0 )
    {
      return LOBYTE(v8[0]);
    }
  }
  if ( CMtPtLocal::CanUseVolume(this) )
    return (*(_DWORD *)(*((_DWORD *)this + 139) + 28) >> 26) & 1;
  v5 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
  return GetDriveTypeW(v5) == 2;
}
