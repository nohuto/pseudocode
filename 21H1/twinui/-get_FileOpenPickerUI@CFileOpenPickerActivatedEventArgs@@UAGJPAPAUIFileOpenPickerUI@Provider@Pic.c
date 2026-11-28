/*
 * XREFs of ?get_FileOpenPickerUI@CFileOpenPickerActivatedEventArgs@@UAGJPAPAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x10319E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __stdcall CFileOpenPickerActivatedEventArgs::get_FileOpenPickerUI(
        CMarshaledInterface::CMarshalStream **this,
        struct Windows::Storage::Pickers::Provider::IFileOpenPickerUI **a2)
{
  return CMarshaledInterface::_Unmarshal(this + 13, &_GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, (void **)a2, 0);
}
