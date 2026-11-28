/*
 * XREFs of _SHLaunchSearch@12 @ 0x69A67150
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ItemWantsFindComputer@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0DA67 (-_ItemWantsFindComputer@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsExplorerDefaultSearchProvider@@YGHXZ @ 0x69A5EBEF (-IsExplorerDefaultSearchProvider@@YGHXZ.c)
 *     ?_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A6252B (-_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHFindComputer@8 @ 0x69A669E0 (_SHFindComputer@8.c)
 */

HRESULT __stdcall SHLaunchSearch(uintptr_t StackCookie, const ITEMIDLIST *a2)
{
  HRESULT v4; // edi
  struct IUnknown *v6; // [esp+0h] [ebp-14h]
  const struct _ITEMIDLIST_ABSOLUTE *v7; // [esp+4h] [ebp-10h]
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  ppv = (LPVOID)HIDWORD(StackCookie);
  v4 = -2147024891;
  if ( !SHRestrictionLookup(128, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) )
  {
    if ( _ItemWantsFindComputer(a2) )
    {
      return SHFindComputer((int)a2, 0) ? 0 : -2147467259;
    }
    else if ( IsExplorerDefaultSearchProvider() )
    {
      v4 = CoCreateInstance(&CLSID_LegacyFindFiles, 0, 1u, &_GUID_2946cccb_31c6_4323_92d4_b418f3e40b77, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, const ITEMIDLIST *, _DWORD))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               a2,
               0);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      return _LaunchSearch(StackCookie, a2, v6, v7);
    }
  }
  return v4;
}
