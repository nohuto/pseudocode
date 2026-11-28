/*
 * XREFs of ?v_GetState@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerDefaultSearchProvider@@YGHXZ @ 0x69A5EBEF (-IsExplorerDefaultSearchProvider@@YGHXZ.c)
 */

int __thiscall CSearchEverywhereTask::v_GetState(
        CSearchEverywhereTask *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int *a5)
{
  *a5 = 0;
  if ( IsExplorerDefaultSearchProvider() )
    *a5 = 2;
  return 0;
}
