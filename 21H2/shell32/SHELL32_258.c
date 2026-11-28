/*
 * XREFs of SHELL32_258 @ 0x18010E6A0
 * Callers:
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 SHELL32_258()
{
  unsigned int ClassInfoW; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-20h] BYREF

  v3[0] = 8;
  v3[1] = 0x8000;
  sub_18010E75C(v3);
  ulCookie = 0LL;
  sub_180077000(&ulCookie);
  ClassInfoW = GetClassInfoW(0LL, L"SysLink", &WndClass);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( ClassInfoW )
  {
    WndClass.lpszClassName = L"Link Window";
    RegisterClassW(&WndClass);
  }
  return ClassInfoW;
}
