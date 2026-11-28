/*
 * XREFs of ?_InitPrintingThreadProc@CDevicesFlow@@CGKPAX@Z @ 0x1036FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrintingWorker@CDevicesFlow@@AAEXXZ @ 0x10149D98 (-_PrintingWorker@CDevicesFlow@@AAEXXZ.c)
 */

DWORD __stdcall CDevicesFlow::_InitPrintingThreadProc(CDevicesFlow *a1)
{
  CDevicesFlow::_PrintingWorker(a1);
  return 0;
}
