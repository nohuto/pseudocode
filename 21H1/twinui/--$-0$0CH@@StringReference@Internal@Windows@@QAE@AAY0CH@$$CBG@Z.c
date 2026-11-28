/*
 * XREFs of ??$?0$0CH@@StringReference@Internal@Windows@@QAE@AAY0CH@$$CBG@Z @ 0x1032D79B
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ @ 0x10332AB9 (-InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[39])
{
  if ( WindowsCreateStringReference(
         L"Windows.Storage.Pickers.PickerFileType",
         0x26u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
