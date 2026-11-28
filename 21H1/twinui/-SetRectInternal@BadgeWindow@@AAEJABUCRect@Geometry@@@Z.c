/*
 * XREFs of ?SetRectInternal@BadgeWindow@@AAEJABUCRect@Geometry@@@Z @ 0x1023BBF3
 * Callers:
 *     ?OnMouseMove@BadgeWindow@@AAEXABUCPoint@Geometry@@@Z @ 0x1023B59D (-OnMouseMove@BadgeWindow@@AAEXABUCPoint@Geometry@@@Z.c)
 *     ?SetPosition@BadgeWindow@@UAGJABUBadgePosition@@@Z @ 0x1023BB20 (-SetPosition@BadgeWindow@@UAGJABUBadgePosition@@@Z.c)
 *     ?SetRect@BadgeWindow@@UAGJABUCRect@Geometry@@@Z @ 0x1023BBB0 (-SetRect@BadgeWindow@@UAGJABUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __thiscall BadgeWindow::SetRectInternal(HWND *this, const struct Geometry::CRect *a2)
{
  void *v4; // [esp+0h] [ebp-Ch]
  unsigned int v5; // [esp+4h] [ebp-8h]
  const char *v6; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !SetWindowPos(
          this[4],
          HWND_MESSAGE|0x2,
          *(_DWORD *)a2,
          *((_DWORD *)a2 + 1),
          *((_DWORD *)a2 + 2) - *(_DWORD *)a2,
          *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1),
          0x10u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
             v4,
             v5,
             v6);
  InvalidateRect(this[4], 0, 0);
  return 0;
}
