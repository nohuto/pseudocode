/*
 * XREFs of _SHLoadLibraryFromItem@16 @ 0x69AA0AD3
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?Initialize@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69BFC773 (-Initialize@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z @ 0x69C41B40 (-_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z.c)
 *     ?GetState@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C98530 (-GetState@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C988D0 (-Invoke@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AAEJXZ @ 0x69C992D7 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AAEJXZ.c)
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IAEJXZ @ 0x69CA7286 (-_ApplyChanges@CSaveLocationsTask@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHLoadLibraryFromItem@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>, int a4, _DWORD *a5)
{
  HRESULT v5; // edi
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF

  *a5 = 0;
  v5 = CoCreateInstance(&CLSID_ShellLibrary, 0, 1u, &_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           a1,
           a3);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, LPVOID, int, _DWORD *))ppv)(**(_DWORD **)ppv, ppv, a4, a5);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
