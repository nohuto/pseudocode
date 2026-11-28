/*
 * XREFs of ?CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z @ 0x1803E8EE0
 * Callers:
 *     <none>
 * Callees:
 *     IsolationAwareCreateWindowExW @ 0x1803EC52C (IsolationAwareCreateWindowExW.c)
 */

HWND __fastcall CDUINativeHwndHost::CreateHostWindow(
        CDUINativeHwndHost *this,
        DWORD a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD dwStyle,
        int a6,
        int a7,
        int a8,
        int a9,
        HWND a10,
        HMENU a11,
        HINSTANCE a12,
        void *a13)
{
  __int64 v15; // rcx
  HWND result; // rax

  v15 = a2;
  LODWORD(v15) = a2 | 0x200000;
  result = (HWND)CreateWindowInBand(v15, a3, a4, dwStyle, a6, a7, a8, a9, a10, a11, a12, a13, 18);
  if ( !result )
    return (HWND)IsolationAwareCreateWindowExW(a2, a3, a4, dwStyle, a6, a7, a8, a9, a10, a11, a12, a13);
  return result;
}
