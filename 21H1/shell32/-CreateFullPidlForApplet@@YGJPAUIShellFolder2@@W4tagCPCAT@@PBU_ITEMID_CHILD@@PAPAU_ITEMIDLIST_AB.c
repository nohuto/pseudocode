/*
 * XREFs of ?CreateFullPidlForApplet@@YGJPAUIShellFolder2@@W4tagCPCAT@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AF0A30
 * Callers:
 *     ?CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z @ 0x69AEFF9E (-CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z.c)
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CreateFullPidlForApplet(
        CControlPanelCategoryFolder *a1,
        int a2,
        const struct _ITEMID_CHILD *pidl,
        LPITEMIDLIST *ppidl)
{
  HRESULT result; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-428h]
  unsigned int v7; // [esp+4h] [ebp-424h]
  WCHAR pszBuf[260]; // [esp+10h] [ebp-418h] BYREF
  WCHAR pszName[262]; // [esp+218h] [ebp-210h] BYREF

  *ppidl = 0;
  result = CPL_GetControlPanelPath(pszName, 1, (enum CPVIEW)a1, v6, v7);
  if ( result >= 0 )
  {
    result = DisplayNameOfW(a1, pidl, (enum CPVIEW)32769, pszBuf, 0x104u);
    if ( result >= 0 )
    {
      result = StringCchPrintfW((va_list)a1, pszName, 260, L"%s\\%d\\%s", pszName, a2, pszBuf);
      if ( result >= 0 )
        return SHParseDisplayName(pszName, 0, ppidl, 0, 0);
    }
  }
  return result;
}
