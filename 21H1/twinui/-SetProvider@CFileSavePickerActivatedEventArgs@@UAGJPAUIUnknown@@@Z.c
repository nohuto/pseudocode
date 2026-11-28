/*
 * XREFs of ?SetProvider@CFileSavePickerActivatedEventArgs@@UAGJPAUIUnknown@@@Z @ 0x1030F560
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 */

int __stdcall CFileSavePickerActivatedEventArgs::SetProvider(CFileExtensionVector **this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 13, (CFileExtensionVector *)a2);
  return 0;
}
