/*
 * XREFs of ?_IsAppWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100D9098
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x101264AE (___report_rangecheckfailure.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

bool __thiscall CKeyboardOcclusionMitigation::_IsAppWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  HWND ModernAppWindow; // esi
  UINT WindowClassW; // eax
  unsigned int v5; // eax
  size_t v6; // [esp-4h] [ebp-218h]
  WCHAR ptszClassName[260]; // [esp+8h] [ebp-20Ch] BYREF

  ModernAppWindow = (HWND)GetModernAppWindow(a2);
  LODWORD(v6) = 520;
  memset(ptszClassName, 0, v6);
  WindowClassW = RealGetWindowClassW(ModernAppWindow, ptszClassName, 0x103u);
  if ( !WindowClassW || WindowClassW >= 0x104 )
    return 0;
  v5 = WindowClassW;
  if ( v5 >= 260 )
    __report_rangecheckfailure();
  ptszClassName[v5] = 0;
  return CompareStringW(0x7Fu, 0, ptszClassName, -1, L"Windows.UI.Core.AppWindow", -1) == 2;
}
