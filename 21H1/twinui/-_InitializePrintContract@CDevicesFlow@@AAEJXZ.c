/*
 * XREFs of ?_InitializePrintContract@CDevicesFlow@@AAEJXZ @ 0x1036FB00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AAEJAAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6GKPAX@Z_NPAPAX@Z @ 0x1036DE94 (--$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AAEJAAV-$CTSmartPtr@UPrintFlow@@VCTContainer_P.c)
 */

int __thiscall CDevicesFlow::_InitializePrintContract(CDevicesFlow *this)
{
  return CDevicesFlow::_InitializeContract<PrintFlow>(
           this,
           (int **)this + 34,
           (int)this,
           (int)this,
           (HANDLE *)this + 32);
}
