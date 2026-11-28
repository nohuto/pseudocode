/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AAE_NUtagPOINT@@@Z @ 0x10237CDD
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238450 (-v_ObservedMouseButtonDown@CTitleBarInvoker@@MAEXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MAEXUtagPOINT@@@Z @ 0x102385D0 (-v_ObservedMouseMove@CTitleBarInvoker@@MAEXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MAEXUtagPOINT@@@Z @ 0x102386E0 (-v_ObservedTouchInput@CTitleBarInvoker@@MAEXUtagPOINT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetDefaultTitlebarHeightInLogicalPixels@@YGHXZ @ 0x10237B08 (-GetDefaultTitlebarHeightInLogicalPixels@@YGHXZ.c)
 */

bool __thiscall CTitleBarInvoker::_IsPointOverTitleBarUI(CTitleBarInvoker *this, POINT pt)
{
  RECT rc; // [esp+Ch] [ebp-14h] BYREF

  rc = (RECT)*((_OWORD *)this + 3);
  rc.bottom = *((_DWORD *)this + 17) + *((_DWORD *)this + 23) * GetDefaultTitlebarHeightInLogicalPixels(this) / 100;
  return PtInRect(&rc, pt);
}
