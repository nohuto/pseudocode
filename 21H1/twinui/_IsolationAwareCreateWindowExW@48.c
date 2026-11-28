/*
 * XREFs of _IsolationAwareCreateWindowExW@48 @ 0x103C2CFA
 * Callers:
 *     ?CreateHostWindow@CDUINativeHwndHost@@UAEPAUHWND__@@KPBG0KHHHHPAU2@PAUHMENU__@@PAUHINSTANCE__@@PAX@Z @ 0x103C05F0 (-CreateHostWindow@CDUINativeHwndHost@@UAEPAUHWND__@@KPBG0KHHHHPAU2@PAUHMENU__@@PAUHINSTANCE__@@P.c)
 * Callees:
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     _IsolationAwareCreateWindowExW@48 @ 0x103C2CFA (_IsolationAwareCreateWindowExW@48.c)
 *     _IsolationAwareDeactivateActCtx@8 @ 0x103C2DBA (_IsolationAwareDeactivateActCtx@8.c)
 *     _IsolationAwarePrivatenPgViNgRzlnPgpgk@4 @ 0x103C2FD5 (_IsolationAwarePrivatenPgViNgRzlnPgpgk@4.c)
 */

HWND __fastcall IsolationAwareCreateWindowExW(
        DWORD a1,
        const WCHAR *a2,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  int v14; // esi
  HWND result; // eax
  HWND Window; // eax
  HWND v17; // edi
  DWORD LastError; // ebx
  int v19; // [esp+10h] [ebp-20h] BYREF
  HWND v20; // [esp+14h] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+18h] [ebp-18h]

  v14 = 0;
  v20 = 0;
  v19 = 0;
  if ( IsolationAwarePrivateT_SAbnPgpgk
    || IsolationAwarePrivateT_SqbjaYRiRY
    || (result = (HWND)IsolationAwarePrivatenPgViNgRzlnPgpgk(&v19)) != 0 )
  {
    ms_exc.registration.TryLevel = 0;
    Window = CreateWindowExW(
               a1,
               a2,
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
    v17 = Window;
    v20 = Window;
    ms_exc.registration.TryLevel = -2;
    if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
    {
      if ( Window )
      {
        LastError = 0;
      }
      else
      {
        v14 = 1;
        LastError = GetLastError();
      }
      IsolationAwareDeactivateActCtx(272379240);
      if ( v14 )
        SetLastError(LastError);
    }
    return v17;
  }
  return result;
}
