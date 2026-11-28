/*
 * XREFs of sub_180473638 @ 0x180473638
 * Callers:
 *     sub_180470E30 @ 0x180470E30 (sub_180470E30.c)
 *     sub_180471EC4 @ 0x180471EC4 (sub_180471EC4.c)
 *     sub_1804738B0 @ 0x1804738B0 (sub_1804738B0.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180473638(HWND *a1, int a2)
{
  HWND v4; // rax
  HWND v5; // rcx
  tagRECT Rect; // [rsp+60h] [rbp-28h] BYREF

  LODWORD(v4) = KillTimer(a1[228], 0x2AuLL);
  if ( a2 )
  {
    GetClientRect(a1[228], &Rect);
    v4 = sub_180076EC0(
           0,
           L"SysAnimate32",
           0LL,
           0x54000007u,
           0,
           0,
           Rect.right - Rect.left,
           Rect.bottom - Rect.top,
           a1[228],
           0LL,
           hInstance,
           0LL);
    a1[230] = v4;
    if ( v4 )
    {
      SendMessageW(v4, 0x467u, (WPARAM)hInstance, (LPARAM)L"#150");
      LODWORD(v4) = ShowWindow(a1[229], 0);
    }
  }
  else
  {
    v5 = a1[230];
    if ( v5 )
    {
      LODWORD(v4) = DestroyWindow(v5);
      a1[230] = 0LL;
    }
  }
  return (int)v4;
}
