/*
 * XREFs of ?IsWindowReady@@YGHPAUHWND__@@@Z @ 0x69B39CB4
 * Callers:
 *     ?_OnOuterRequestResize@CMVPEditControl@@AAEXPAUHWND__@@PBU_reqresize@@@Z @ 0x69B3D7A0 (-_OnOuterRequestResize@CMVPEditControl@@AAEXPAUHWND__@@PBU_reqresize@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsWindowReady(HWND this)
{
  tagRECT Rect; // [esp+0h] [ebp-14h] BYREF

  GetClientRect(this, &Rect);
  return Rect.right > Rect.left && Rect.bottom > Rect.top;
}
