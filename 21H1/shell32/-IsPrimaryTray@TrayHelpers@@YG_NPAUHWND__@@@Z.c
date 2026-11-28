/*
 * XREFs of ?IsPrimaryTray@TrayHelpers@@YG_NPAUHWND__@@@Z @ 0x69B2F479
 * Callers:
 *     ?NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z @ 0x69B2F4D0 (-NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall TrayHelpers::IsPrimaryTray(HWND ecx0)
{
  char v1; // bl
  WCHAR ClassName[14]; // [esp+4h] [ebp-20h] BYREF

  if ( GetClassNameW(ecx0, ClassName, 14) <= 0 )
    return 0;
  v1 = 1;
  if ( CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return 0;
  return v1;
}
