/*
 * XREFs of ?GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18027F1E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x18027EE64 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenSearchViewSiteState::GetState(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int OpenSearchUrl; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 2;
  pv = 0LL;
  OpenSearchUrl = GetOpenSearchUrl(a2, *(this - 1), (unsigned __int16 **)&pv);
  if ( OpenSearchUrl >= 0 )
    *a4 = 0;
  CoTaskMemFree(pv);
  return (unsigned int)OpenSearchUrl;
}
