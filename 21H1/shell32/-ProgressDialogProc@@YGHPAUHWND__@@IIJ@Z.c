/*
 * XREFs of ?ProgressDialogProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AB25A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ProgressDialogProc(HWND a1, unsigned int a2, unsigned int a3, int a4)
{
  HCURSOR CursorW; // eax

  if ( a2 != 32 )
    return a2 == 272;
  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  SetCursor(CursorW);
  return 1;
}
