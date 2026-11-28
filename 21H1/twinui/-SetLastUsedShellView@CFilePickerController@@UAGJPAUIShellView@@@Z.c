/*
 * XREFs of ?SetLastUsedShellView@CFilePickerController@@UAGJPAUIShellView@@@Z @ 0x10339160
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

int __stdcall CFilePickerController::SetLastUsedShellView(CFilePickerController *this, struct IShellView *a2)
{
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 157, (int)a2);
  return 0;
}
