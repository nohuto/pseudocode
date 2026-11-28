/*
 * XREFs of ??_V@YAXPAX@Z @ 0x69900413
 * Callers:
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z @ 0x699948D2 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___ @ 0x699999C8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___ @ 0x69999B2E (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06___ @ 0x69999C9D (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694___ @ 0x69999DDC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97___ @ 0x69999F42 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___ @ 0x6999A0B5 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978___ @ 0x6999A1FC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978__.c)
 *     ??1?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAE@XZ @ 0x6999A44B (--1-$unique_ptr@$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd.c)
 *     _lambda_a913a98d68d043e3fa923c99cd993230_::operator() @ 0x6999AD1B (_lambda_a913a98d68d043e3fa923c99cd993230_--operator().c)
 *     _lambda_9183ab405955e48840436d333ca9b9c9_::operator() @ 0x6999D4E5 (_lambda_9183ab405955e48840436d333ca9b9c9_--operator().c)
 *     ??4?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAEAAV01@$$QAV01@@Z @ 0x699A7A28 (--4-$unique_ptr@$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd.c)
 * Callees:
 *     <none>
 */

void __cdecl operator delete[](void *lpMem)
{
  HANDLE ProcessHeap; // eax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
