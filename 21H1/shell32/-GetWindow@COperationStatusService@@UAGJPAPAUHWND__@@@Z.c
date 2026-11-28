/*
 * XREFs of ?GetWindow@COperationStatusService@@UAGJPAPAUHWND__@@@Z @ 0x69B1DB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusService::GetWindow(COperationStatusService *this, HWND *a2)
{
  HWND HWND; // eax

  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)this - 36));
  *a2 = HWND;
  return HWND != 0 ? 0 : -2147467259;
}
