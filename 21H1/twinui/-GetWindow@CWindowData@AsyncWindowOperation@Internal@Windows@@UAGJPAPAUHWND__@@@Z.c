/*
 * XREFs of ?GetWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJPAPAUHWND__@@@Z @ 0x103B1760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::AsyncWindowOperation::CWindowData::GetWindow(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 9);
  return IsWindow(*((HWND *)this + 9)) ? 0 : -2147023496;
}
