/*
 * XREFs of sub_18033EBB8 @ 0x18033EBB8
 * Callers:
 *     sub_18033EC40 @ 0x18033EC40 (sub_18033EC40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_18033EBB8(HWND a1)
{
  char v1; // bl
  WCHAR ClassName[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( GetClassNameW(a1, ClassName, 14) <= 0 )
    return 0;
  v1 = 1;
  if ( CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return 0;
  return v1;
}
