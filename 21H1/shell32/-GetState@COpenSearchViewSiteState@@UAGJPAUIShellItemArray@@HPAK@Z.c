/*
 * XREFs of ?GetState@COpenSearchViewSiteState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A98FA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4 (-GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z.c)
 */

int __stdcall COpenSearchViewSiteState::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int OpenSearchUrl; // esi
  struct IUnknown *v6; // [esp+0h] [ebp-24h]
  unsigned __int16 **v7; // [esp+4h] [ebp-20h]
  LPVOID pv[4]; // [esp+10h] [ebp-14h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  pv[0] = 0;
  *a4 = 2;
  v9 = 0;
  OpenSearchUrl = GetOpenSearchUrl(*(this - 1), (int)a2, (struct IShellItemArray *)pv, v6, v7);
  if ( OpenSearchUrl >= 0 )
    *a4 = 0;
  v9 = 1;
  CoTaskMemFree(pv[0]);
  return OpenSearchUrl;
}
