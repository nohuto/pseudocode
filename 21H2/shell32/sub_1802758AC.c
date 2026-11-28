/*
 * XREFs of sub_1802758AC @ 0x1802758AC
 * Callers:
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 *     sub_18027550C @ 0x18027550C (sub_18027550C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180276480 @ 0x180276480 (sub_180276480.c)
 */

int __fastcall sub_1802758AC(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  HTHEME v5; // rax
  void *v6; // rbx
  RECT pRect; // [rsp+30h] [rbp-28h] BYREF

  if ( a4 <= a3[2] - *a3 )
    a3[2] = *a3 + a4;
  sub_180276480(a1, a2, a3, &pRect);
  v5 = OpenThemeData(*(HWND *)(a1 + 48), L"ToolTip");
  v6 = v5;
  if ( v5 )
  {
    DrawThemeBackground(v5, *(HDC *)(a1 + 120), 1, 0, &pRect, 0LL);
    LODWORD(v5) = CloseThemeData(v6);
  }
  return (int)v5;
}
