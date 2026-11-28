/*
 * XREFs of ?v_CalculateSupportedTypes@CFilePickerController@@MAEXPAU_tagpropertykey@@@Z @ 0x1033A9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShowAppList@CFilePickerController@@AAE_NXZ @ 0x1033A910 (-_ShouldShowAppList@CFilePickerController@@AAE_NXZ.c)
 */

void __thiscall CFilePickerController::v_CalculateSupportedTypes(
        CFilePickerController *this,
        struct _tagpropertykey *a2)
{
  int v2; // edx

  qmemcpy(a2, &PKEY_Null, sizeof(struct _tagpropertykey));
  if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 24))
    && **(_DWORD **)(v2 + 128) <= 1u )
  {
    qmemcpy(a2, PKEY_AppContract_SupportedFileTypes, sizeof(struct _tagpropertykey));
  }
}
