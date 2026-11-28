/*
 * XREFs of ?get_FileSavePickerUI@CFileSavePickerActivatedEventArgs@@UAGJPAPAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x1031CED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __stdcall CFileSavePickerActivatedEventArgs::get_FileSavePickerUI(
        CMarshaledInterface::CMarshalStream **this,
        struct Windows::Storage::Pickers::Provider::IFileSavePickerUI **a2)
{
  return CMarshaledInterface::_Unmarshal(this + 13, &_GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b, (void **)a2, 0);
}
