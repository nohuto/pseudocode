/*
 * XREFs of ?_CalculateTileToWindowAdjustment@COperationStatusService@@AAE?AUtagSIZE@@XZ @ 0x69B22BB2
 * Callers:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AAEXPAVElement@DirectUI@@PAH1@Z @ 0x69B25428 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AAEXPAVElement@DirectUI@@PAH1@.c)
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AAEXPAUtagMINMAXINFO@@@Z @ 0x69B27921 (-_OnGetMinMaxInfo@COperationStatusService@@AAEXPAUtagMINMAXINFO@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall COperationStatusService::_CalculateTileToWindowAdjustment(DirectUI::Element **this, _DWORD *a2)
{
  struct HWND__ *HWND; // ebx
  LONG WindowLongW; // esi
  LONG v4; // eax
  DirectUI::Element *v5; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  const struct tagSIZE *DesiredSize; // eax
  LONG v9; // ecx
  _DWORD *result; // eax
  int *v11; // [esp+0h] [ebp-2Ch]
  int *v12; // [esp+4h] [ebp-28h]
  UINT dpi; // [esp+14h] [ebp-18h] BYREF
  tagRECT Rect; // [esp+18h] [ebp-14h] BYREF

  *a2 = 0;
  a2[1] = 0;
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
  SHComputeDPI((int *)&dpi, HWND, 0, v11, v12);
  memset(&Rect, 0, sizeof(Rect));
  WindowLongW = GetWindowLongW(HWND, -20);
  v4 = GetWindowLongW(HWND, -16);
  AdjustWindowRectExForDpi(&Rect, v4, 0, WindowLongW, dpi);
  v5 = this[32];
  v6 = StrToID(L"eltFooterArea");
  Descendent = DirectUI::Element::FindDescendent(v5, v6);
  DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
  v9 = Rect.bottom + DesiredSize->cy - Rect.top;
  result = a2;
  a2[1] = v9;
  *a2 = Rect.right - Rect.left;
  return result;
}
