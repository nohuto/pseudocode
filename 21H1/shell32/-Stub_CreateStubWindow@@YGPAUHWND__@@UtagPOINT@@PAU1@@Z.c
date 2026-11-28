/*
 * XREFs of ?Stub_CreateStubWindow@@YGPAUHWND__@@UtagPOINT@@PAU1@@Z @ 0x69A35EEA
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YGKPAX@Z @ 0x69AE0D10 (-_NetConnectDisconnectThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __stdcall Stub_CreateStubWindow(struct tagPOINT X, HWND a2)
{
  DWORD v2; // edi
  HWND Window; // esi
  WNDCLASSW WndClass; // [esp+14h] [ebp-2Ch] BYREF

  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.lpfnWndProc = (WNDPROC)StubWndProc;
  WndClass.cbWndExtra = 4;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(0);
  WndClass.lpszClassName = L"StubWindow32";
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassW(&WndClass);
  v2 = 0x40000;
  if ( IsBiDiLocalizedSystemEx(X.y) )
    v2 = 4456448;
  Window = SHFusionCreateWindowEx(v2, L"StubWindow32", &pszSubIdList, 0, X.x, X.y, 0, 0, 0, 0, WndClass.hInstance, 0);
  if ( !Window && GetLastError() == 1400 )
    return SHFusionCreateWindowEx(v2, L"StubWindow32", &pszSubIdList, 0, X.x, X.y, 0, 0, 0, 0, WndClass.hInstance, 0);
  return Window;
}
