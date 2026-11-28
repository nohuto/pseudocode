/*
 * XREFs of ?GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z @ 0x69BE500C
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDF160 (-BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z @ 0x69BE0390 (-_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z.c)
 *     ?_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z @ 0x69BE6740 (-_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@P.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x69BE4504 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 */

int __fastcall GetPackageTilesFolder(int a1, _DWORD *a2)
{
  int v3; // edi
  int *v4; // eax
  int v5; // esi
  void *v6; // ecx
  _DWORD v8[4]; // [esp+10h] [ebp-24h] BYREF
  int v9; // [esp+20h] [ebp-14h]
  void *v10; // [esp+24h] [ebp-10h] BYREF
  int v11; // [esp+30h] [ebp-4h]

  v9 = a1;
  *a2 = 0;
  if ( !a1 )
    return -2147024809;
  v4 = Microsoft::WRL::Details::Make<CCachedFolderPath,>(&v10);
  v5 = *v4;
  v8[3] = *v4;
  *v4 = 0;
  v11 = 0;
  v6 = v10;
  if ( v10 )
  {
    v10 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  if ( v5 )
  {
    memset(v8, 0, 12);
    LOBYTE(v11) = 1;
    v3 = (*(int (__thiscall **)(_DWORD, int, const GUID *, int))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           &FOLDERID_ApplicationShortcuts,
           v9);
    if ( v3 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
      *a2 = v5;
      v3 = 0;
    }
    LOBYTE(v11) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
  }
  else
  {
    v3 = -2147024882;
  }
  v11 = -1;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v3;
}
