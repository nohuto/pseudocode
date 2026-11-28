/*
 * XREFs of ?ControlPanelEnum_ReleaseModuleReference@@YGHPAUCPLMODULE@@PAX@Z @ 0x698D5E90
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 */

int __stdcall ControlPanelEnum_ReleaseModuleReference(void *p, void *pData)
{
  struct CPLMODULE *savedregs; // [esp+0h] [ebp+0h]

  if ( p )
    CPL_ReleaseModuleReference(savedregs);
  return 1;
}
