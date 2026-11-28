/*
 * XREFs of ?_InitializeProjectContract@CDevicesFlow@@AAEJXZ @ 0x1036FB20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AAEJAAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6GKPAX@Z_NPAPAX@Z @ 0x1036DF5B (--$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AAEJAAV-$CTSmartPtr@UProjectFlow@@VCTContain.c)
 */

int __thiscall CDevicesFlow::_InitializeProjectContract(void **this)
{
  int v2; // [esp-Ch] [ebp-Ch]
  int v3; // [esp-8h] [ebp-8h]
  int v4; // [esp-4h] [ebp-4h]

  return CDevicesFlow::_InitializeContract<ProjectFlow>((int)this, this + 22, v2, v3, v4);
}
