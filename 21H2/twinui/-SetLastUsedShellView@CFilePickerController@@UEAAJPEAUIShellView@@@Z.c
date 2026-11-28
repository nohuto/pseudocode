/*
 * XREFs of ?SetLastUsedShellView@CFilePickerController@@UEAAJPEAUIShellView@@@Z @ 0x18033BE90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180147B78 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetLastUsedShellView(CFilePickerController *this, struct IShellView *a2)
{
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 132, (__int64)a2);
  return 0LL;
}
