/*
 * XREFs of ?GetAppView@CSnappedWindow@@UEBA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1803A43D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall CSnappedWindow::GetAppView(__int64 a1, __int64 *a2)
{
  *a2 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(a2);
  return a2;
}
