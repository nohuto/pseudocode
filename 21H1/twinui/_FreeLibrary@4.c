/*
 * XREFs of _FreeLibrary@4 @ 0x10127E6D
 * Callers:
 *     ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x103CC9CC (-DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  return __imp__FreeLibrary@4(hLibModule);
}
