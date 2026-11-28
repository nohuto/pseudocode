/*
 * XREFs of ?FreeStringArray@@YGXKPAPAG@Z @ 0x1036C349
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z @ 0x1036BF87 (-CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z.c)
 *     ?CopyStringArray@@YGJKPAPAGPAPAPAGPAK@Z @ 0x1036C0B4 (-CopyStringArray@@YGJKPAPAGPAPAPAGPAK@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C162 (-CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_HStringVectorToStringArray@@YGJ_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAKPAPAPAG@Z @ 0x1036D1D4 (-_HStringVectorToStringArray@@YGJ_NPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@P.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeStringArray(unsigned int a1, LPVOID *a2)
{
  unsigned int i; // esi

  for ( i = 0; i < a1; ++i )
    CoTaskMemFree(a2[i]);
  CoTaskMemFree(a2);
}
