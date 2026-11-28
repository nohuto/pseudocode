/*
 * XREFs of ?ConstraintFromWindow@Immersive@UI@Windows@@YG?AVCConstraint@123@PAUHWND__@@@Z @ 0x103EDB20
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CG?AUtagRECT@@ABU2@W4Placement@Popups@UI@Windows@@PAUHWND__@@@Z @ 0x10247654 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CG-AUtagRECT@@ABU2@W4Placement@Popups@UI@Wi.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

tagRECT *__fastcall Windows::UI::Immersive::ConstraintFromWindow(tagRECT *a1, HWND a2)
{
  HWND Ancestor; // eax
  HWND v5; // eax
  HMONITOR v6; // edx
  tagRECT *result; // eax
  tagMONITORINFO mi; // [esp+Ch] [ebp-6Ch] BYREF
  tagRECT Rect; // [esp+34h] [ebp-44h] BYREF
  tagRECT rcSrc2; // [esp+44h] [ebp-34h] BYREF
  tagRECT rcDst; // [esp+54h] [ebp-24h] BYREF
  tagRECT v12; // [esp+64h] [ebp-14h] BYREF

  a1->bottom = 0;
  a1->top = 0;
  a1->right = 0;
  a1->left = 0;
  Ancestor = GetAncestor(a2, 2u);
  GetWindowRect(Ancestor, &Rect);
  v5 = GetAncestor(a2, 3u);
  GetWindowRect(v5, &rcSrc2);
  UnionRect(&rcDst, &Rect, &rcSrc2);
  v6 = MonitorFromRect(&rcDst, 1u);
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  GetMonitorInfoW(v6, &mi);
  IntersectRect(&v12, &rcDst, &mi.rcMonitor);
  result = a1;
  *a1 = v12;
  return result;
}
