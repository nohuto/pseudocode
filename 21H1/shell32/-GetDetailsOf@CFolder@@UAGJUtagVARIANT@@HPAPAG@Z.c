/*
 * XREFs of ?GetDetailsOf@CFolder@@UAGJUtagVARIANT@@HPAPAG@Z @ 0x69CCADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIDListFromVariant@CFolderItem@@SGPAU_ITEMID_CHILD@@PBUtagVARIANT@@@Z @ 0x69CC8293 (-_GetIDListFromVariant@CFolderItem@@SGPAU_ITEMID_CHILD@@PBUtagVARIANT@@@Z.c)
 *     ?_GetShellDetails@CFolder@@AAEPAUIShellDetails@@XZ @ 0x69CCBA91 (-_GetShellDetails@CFolder@@AAEPAUIShellDetails@@XZ.c)
 *     ?GetInfoTipHelpEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CCDA91 (-GetInfoTipHelpEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z.c)
 */

int __stdcall CFolder::GetDetailsOf(CFolder *this, struct tagVARIANT a2, int a3, unsigned __int16 **a4)
{
  bool v4; // zf
  struct IShellFolder *IDListFromVariant; // eax
  const struct _ITEMID_CHILD *v7; // ecx
  const ITEMIDLIST *v8; // edi
  int v9; // ecx
  struct IShellDetails *ShellDetails; // eax
  unsigned __int16 *v11; // eax
  unsigned __int16 *v12; // [esp+14h] [ebp-938h]
  int v13; // [esp+18h] [ebp-934h]
  struct tagVARIANT StackCookie_4; // [esp+24h] [ebp-928h] BYREF
  _DWORD v15[2]; // [esp+34h] [ebp-918h] BYREF
  STRRET pstr; // [esp+3Ch] [ebp-910h] BYREF
  WCHAR pszBuf[1026]; // [esp+144h] [ebp-808h] BYREF

  *a4 = 0;
  v4 = *((_DWORD *)this + 3) == 0;
  StackCookie_4 = a2;
  if ( !v4 )
    return -2147024891;
  pszBuf[0] = 0;
  IDListFromVariant = (struct IShellFolder *)CFolderItem::_GetIDListFromVariant(&StackCookie_4);
  v8 = (const ITEMIDLIST *)IDListFromVariant;
  if ( a3 == -1 )
  {
    if ( IDListFromVariant )
      GetInfoTipHelpEx(IDListFromVariant, (unsigned int)pszBuf, v7, v12, v13);
  }
  else
  {
    v15[0] = 0;
    v9 = *((_DWORD *)this + 14);
    pstr.uType = 2;
    pstr.cStr[0] = 0;
    if ( !v9
      || (*(int (__thiscall **)(_DWORD, int, struct IShellFolder *, int, _DWORD *))(*(_DWORD *)v9 + 72))(
           *(_DWORD *)(*(_DWORD *)v9 + 72),
           v9,
           IDListFromVariant,
           a3,
           v15) == -2147467263 )
    {
      ShellDetails = CFolder::_GetShellDetails(this);
      if ( ShellDetails )
        ((void (__thiscall *)(HRESULT (__stdcall *)(IShellDetails *, UINT), struct IShellDetails *, const ITEMIDLIST *, int, _DWORD *))ShellDetails->lpVtbl[1].ColumnClick)(
          ShellDetails->lpVtbl[1].ColumnClick,
          ShellDetails,
          v8,
          a3,
          v15);
    }
    StrRetToBufW(&pstr, v8, pszBuf, 0x400u);
  }
  v11 = SysAllocString(pszBuf);
  *a4 = v11;
  return v11 != 0 ? 0 : -2147024882;
}
