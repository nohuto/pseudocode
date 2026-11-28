/*
 * XREFs of ?SetSaveResult@CFilePickerController@@UAGJPAUIShellItem@@@Z @ 0x10339240
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

int __stdcall CFilePickerController::SetSaveResult(CFilePickerController *this, struct IShellItem *a2)
{
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 35, (int)a2);
  return 0;
}
