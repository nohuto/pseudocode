/*
 * XREFs of ?Concat@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x100F7679
 * Callers:
 *     ?Initialize@GameDVR_OutputDebug@@SGJXZ @ 0x100F90A8 (-Initialize@GameDVR_OutputDebug@@SGJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x100F76A1 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z.c)
 */

int __thiscall Windows::Internal::String::Concat(HSTRING this, HSTRING *a2, struct Windows::Internal::String *a3)
{
  HSTRING newString; // [esp+0h] [ebp-4h] BYREF
  HSTRING *savedregs; // [esp+4h] [ebp+0h]

  newString = this;
  WindowsConcatString(*(HSTRING *)this, *a2, &newString);
  return Windows::Internal::String::FreeAndAssignOnSuccess((int)a3, newString, savedregs);
}
