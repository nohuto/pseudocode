/*
 * XREFs of ?_CanSearchActiveDirectory@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C60AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YGHXZ @ 0x698A8AA6 (-IsOS_OS_DOMAINMEMBER@@YGHXZ.c)
 */

int __stdcall CNetFolderViewCB::_CanSearchActiveDirectory(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        int a3,
        int *a4)
{
  *a4 = 2;
  if ( IsOS_OS_DOMAINMEMBER() && GetEnvironmentVariableW(L"USERDNSDOMAIN", 0, 0) )
    *a4 = 0;
  return 0;
}
