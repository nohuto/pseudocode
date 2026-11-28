/*
 * XREFs of _ShellConstructMessageStringW @ 0x103CED4A
 * Callers:
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 *     ?_SetAccessibleName@CSplashScreenUIController@@AAEJPBG@Z @ 0x103A706B (-_SetAccessibleName@CSplashScreenUIController@@AAEJPBG@Z.c)
 * Callees:
 *     _ConstructMessageStringW@12 @ 0x103CEC71 (_ConstructMessageStringW@12.c)
 */

int ShellConstructMessageStringW(HINSTANCE a1, const WCHAR *a2, ...)
{
  va_list Arguments; // [esp+0h] [ebp-4h] BYREF
  va_list va; // [esp+14h] [ebp+10h] BYREF

  va_start(va, a2);
  va_copy(Arguments, va);
  return ConstructMessageStringW(a1, a2, &Arguments);
}
