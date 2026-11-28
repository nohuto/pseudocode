/*
 * XREFs of ?GetAttributesOf@CControlPanelFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BA99E0
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BAA0A0 (-ParseDisplayName@CControlPanelFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATI.c)
 * Callees:
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z @ 0x698AB06F (-GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CControlPanelFolder::GetAttributesOf(
        CControlPanelFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int ModuleMapped; // esi
  bool v5; // cl
  unsigned __int16 *v7; // [esp+0h] [ebp-214h]
  unsigned int v8; // [esp+4h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  ModuleMapped = 0;
  if ( !*((_DWORD *)this + 11) && (*a4 & 0x1000000) != 0 && a2 && a3 )
  {
    *a4 &= 0x1000000u;
    if ( CControlPanelFolder::_IsValid(*(unsigned __int16 **)a3) )
    {
      ModuleMapped = CControlPanelFolder::GetModuleMapped(0, (int)*a3, pszPath, v5, 0, 0, 0, v7, v8);
      if ( ModuleMapped >= 0 )
        return PathFileExistsW(pszPath) ? 0 : -2147467259;
    }
  }
  else
  {
    *a4 &= 4u;
  }
  return ModuleMapped;
}
