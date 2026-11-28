/*
 * XREFs of ??0ClientDC@Wrappers@WRL@Microsoft@@QAE@PAUHWND__@@@Z @ 0x103D5730
 * Callers:
 *     s_OnMeasureItem @ 0x103D6B3A (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::Wrappers::ClientDC *__thiscall Microsoft::WRL::Wrappers::ClientDC::ClientDC(
        Microsoft::WRL::Wrappers::ClientDC *this,
        HWND hWnd)
{
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
  *((_DWORD *)this + 2) = hWnd;
  *((_DWORD *)this + 1) = GetDC(hWnd);
  return this;
}
