/*
 * XREFs of sub_180201C20 @ 0x180201C20
 * Callers:
 *     sub_18012D960 @ 0x18012D960 (sub_18012D960.c)
 *     sub_180286AF0 @ 0x180286AF0 (sub_180286AF0.c)
 *     sub_18028BAC4 @ 0x18028BAC4 (sub_18028BAC4.c)
 *     sub_180345C60 @ 0x180345C60 (sub_180345C60.c)
 *     sub_180380720 @ 0x180380720 (sub_180380720.c)
 *     sub_1804E2390 @ 0x1804E2390 (sub_1804E2390.c)
 *     sub_1804E24E0 @ 0x1804E24E0 (sub_1804E24E0.c)
 *     sub_1804E3890 @ 0x1804E3890 (sub_1804E3890.c)
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180201C20(IUnknown *a1, HWND *a2)
{
  HRESULT Window; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  ppv = a1;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window < 0 && IUnknown_GetSite((IUnknown *)ppv, &iid, &ppv) >= 0 )
      sub_18000B1F0(&v5, (__int64)ppv);
    a1 = (IUnknown *)ppv;
  }
  while ( ppv && Window < 0 );
  sub_18001757C(&v5);
  return (unsigned int)Window;
}
