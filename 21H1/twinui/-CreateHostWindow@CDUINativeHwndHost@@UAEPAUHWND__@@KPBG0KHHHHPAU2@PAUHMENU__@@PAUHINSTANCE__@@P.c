/*
 * XREFs of ?CreateHostWindow@CDUINativeHwndHost@@UAEPAUHWND__@@KPBG0KHHHHPAU2@PAUHMENU__@@PAUHINSTANCE__@@PAX@Z @ 0x103C05F0
 * Callers:
 *     <none>
 * Callees:
 *     _IsolationAwareCreateWindowExW@48 @ 0x103C2CFA (_IsolationAwareCreateWindowExW@48.c)
 */

HWND __thiscall CDUINativeHwndHost::CreateHostWindow(
        CDUINativeHwndHost *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        void *lpParam)
{
  HWND result; // eax

  result = (HWND)CreateWindowInBand(
                   a2 | 0x200000,
                   a3,
                   lpWindowName,
                   dwStyle,
                   X,
                   Y,
                   nWidth,
                   nHeight,
                   hWndParent,
                   hMenu,
                   hInstance,
                   lpParam,
                   18);
  if ( !result )
    return (HWND)IsolationAwareCreateWindowExW(
                   lpWindowName,
                   dwStyle,
                   X,
                   Y,
                   nWidth,
                   nHeight,
                   hWndParent,
                   hMenu,
                   hInstance,
                   lpParam);
  return result;
}
