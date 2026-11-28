/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WIA@EAAKXZ @ 0x1800F0C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 128));
}
