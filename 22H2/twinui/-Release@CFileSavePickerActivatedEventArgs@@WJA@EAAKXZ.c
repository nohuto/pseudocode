/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WJA@EAAKXZ @ 0x1800F0C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 144));
}
