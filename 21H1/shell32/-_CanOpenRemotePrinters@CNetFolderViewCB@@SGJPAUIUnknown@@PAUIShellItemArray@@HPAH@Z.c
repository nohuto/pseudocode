/*
 * XREFs of ?_CanOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C60A70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QAEIXZ @ 0x69C247A1 (-GetResourceDisplayType@CNetFolderUI@@QAEIXZ.c)
 */

int __stdcall CNetFolderViewCB::_CanOpenRemotePrinters(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        int a3,
        int *a4)
{
  *a4 = 2;
  if ( CNetFolderUI::GetResourceDisplayType((CNetFolderUI *)a1[10].__vftable) == 2 )
    *a4 = 0;
  return 0;
}
