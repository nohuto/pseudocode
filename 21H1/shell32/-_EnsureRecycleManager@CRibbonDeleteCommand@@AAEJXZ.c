/*
 * XREFs of ?_EnsureRecycleManager@CRibbonDeleteCommand@@AAEJXZ @ 0x69A9CD4B
 * Callers:
 *     ?_CanRecycle@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z @ 0x69A9C1AC (-_CanRecycle@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CRibbonDeleteCommand::_EnsureRecycleManager(CRibbonDeleteCommand *this)
{
  void **v1; // ecx
  HRESULT result; // eax

  v1 = (void **)((char *)this + 24);
  result = 0;
  if ( !*v1 )
    return SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, v1);
  return result;
}
