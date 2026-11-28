/*
 * XREFs of ?SetDirectory@CACLIShellFolder@@UAGJPBG@Z @ 0x69B550C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CACLIShellFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E42D0 (-Initialize@CACLIShellFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CACLIShellFolder::SetDirectory(CACLIShellFolder *this, const unsigned __int16 *pszName)
{
  HRESULT v3; // esi
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-8h] BYREF

  ppidl = 0;
  if ( !pszName )
    return -2147467261;
  v3 = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
  if ( v3 >= 0 )
  {
    v3 = CACLIShellFolder::Initialize(
           (CACLIShellFolder *)((char *)this + 8),
           (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
