/*
 * XREFs of ?SHSimulateDropWithSite@@YGJPAUIDropTarget@@PAUIDataObject@@KPBU_POINTL@@PAKPAUIUnknown@@@Z @ 0x69A60448
 * Callers:
 *     _SHSimulateDropOnClsid@16 @ 0x69A67570 (_SHSimulateDropOnClsid@16.c)
 *     _SimulateDropWithPasteSucceeded@28 @ 0x69A67A1D (_SimulateDropWithPasteSucceeded@28.c)
 *     ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0 (-_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge SHSimulateDropWithSite@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IDropTarget *a3,
        struct IDataObject *a4,
        unsigned int a5,
        IUnknown *punkSite,
        unsigned int *a7,
        struct IUnknown *a8)
{
  int v10; // ebx

  if ( punkSite )
    IUnknown_SetSite(a2, punkSite);
  CoAllowSetForegroundWindow(a2, 0);
  v10 = SHSimulateDrop(a2, a1, a3, 0, a5);
  if ( punkSite )
    IUnknown_SetSite(a2, 0);
  return v10;
}
