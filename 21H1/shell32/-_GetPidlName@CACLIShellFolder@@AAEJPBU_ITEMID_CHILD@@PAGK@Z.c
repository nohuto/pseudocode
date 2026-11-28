/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@PAGK@Z @ 0x69B55345
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z @ 0x69B552A5 (-_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAGK@Z @ 0x69B55125 (-_GetDisplayNameForAddressBar@CACLIShellFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAGK@Z.c)
 */

int __thiscall CACLIShellFolder::_GetPidlName(
        struct IShellFolder **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int DisplayNameForAddressBar; // esi
  WCHAR *v6; // edi
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-220h]
  WCHAR psz1[262]; // [esp+10h] [ebp-214h] BYREF

  DisplayNameForAddressBar = CACLIShellFolder::_GetDisplayNameForAddressBar(
                               (CACLIShellFolder *)this,
                               this[9],
                               (const ITEMIDLIST *)a2,
                               psz1,
                               (unsigned int)this);
  if ( DisplayNameForAddressBar >= 0 )
  {
    *a3 = 0;
    if ( this[12] )
    {
      if ( !this[144] )
      {
        v6 = (WCHAR *)(this + 13);
        v7 = lstrlenW(v6);
        if ( StrCmpNIW(psz1, v6, v7) || psz1[0] != 92 || psz1[1] != 92 )
          DisplayNameForAddressBar = StringCchCopyW(520, (char *)a3, v6, v9, v10);
      }
    }
    if ( DisplayNameForAddressBar >= 0 )
      return StringCchCatW(520, a3, psz1, v9, v10);
  }
  return DisplayNameForAddressBar;
}
