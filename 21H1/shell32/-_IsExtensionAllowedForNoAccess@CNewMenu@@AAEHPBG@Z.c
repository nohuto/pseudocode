/*
 * XREFs of ?_IsExtensionAllowedForNoAccess@CNewMenu@@AAEHPBG@Z @ 0x69C7BE77
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CNewMenu::_IsExtensionAllowedForNoAccess(CNewMenu *this, const unsigned __int16 *pszStr1)
{
  int v2; // esi
  unsigned int v3; // edi

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 1 )
      break;
    if ( !StrCmpICW(pszStr1, off_6982A778[v3]) )
      v2 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
