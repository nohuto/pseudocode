/*
 * XREFs of _ConstructStringFromCurrentDll @ 0x103CDFA9
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z @ 0x1031F670 (-put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ @ 0x10332AB9 (-InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 * Callees:
 *     _ConstructMessageStringW@12 @ 0x103CEC71 (_ConstructMessageStringW@12.c)
 */

int ConstructStringFromCurrentDll(int *a1, __int16 a2, ...)
{
  int v2; // eax
  va_list Arguments; // [esp+0h] [ebp-4h] BYREF
  va_list va; // [esp+14h] [ebp+10h] BYREF

  va_start(va, a2);
  va_copy(Arguments, va);
  v2 = ConstructMessageStringW(&Arguments);
  *a1 = v2;
  return v2 != 0 ? 0 : -2147467259;
}
