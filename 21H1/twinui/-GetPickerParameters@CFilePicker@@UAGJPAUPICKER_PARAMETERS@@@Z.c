/*
 * XREFs of ?GetPickerParameters@CFilePicker@@UAGJPAUPICKER_PARAMETERS@@@Z @ 0x1032BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@CPickerParameters@@SGJABUPICKER_PARAMETERS@@PAU2@@Z @ 0x1032B62F (-CopyTo@CPickerParameters@@SGJABUPICKER_PARAMETERS@@PAU2@@Z.c)
 */

HRESULT __stdcall CFilePicker::GetPickerParameters(CFilePicker *this, struct PICKER_PARAMETERS *a2)
{
  return CPickerParameters::CopyTo((int)this + 12, (int)a2);
}
