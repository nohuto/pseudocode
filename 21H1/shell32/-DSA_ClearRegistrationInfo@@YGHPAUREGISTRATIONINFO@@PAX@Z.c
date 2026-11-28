/*
 * XREFs of ?DSA_ClearRegistrationInfo@@YGHPAUREGISTRATIONINFO@@PAX@Z @ 0x69BAFE80
 * Callers:
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB03FE (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 */

int __stdcall DSA_ClearRegistrationInfo(LPVOID *p, void *pData)
{
  if ( p )
  {
    if ( p[1] )
      SHChangeNotifyDeregister((ULONG)p[1]);
    CoTaskMemFree(*p);
  }
  return 1;
}
