/*
 * XREFs of ?SetRect@BadgeWindow@@UAGJABUCRect@Geometry@@@Z @ 0x1023BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetRectInternal@BadgeWindow@@AAEJABUCRect@Geometry@@@Z @ 0x1023BBF3 (-SetRectInternal@BadgeWindow@@AAEJABUCRect@Geometry@@@Z.c)
 */

void *__stdcall BadgeWindow::SetRect(BadgeWindow *this, const struct Geometry::CRect *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)BadgeWindow::SetRectInternal(this, a2);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    result = 0;
    *((_DWORD *)this + 6) = *(_DWORD *)a2;
    *((_DWORD *)this + 7) = *((_DWORD *)a2 + 1);
    *((_DWORD *)this + 8) = *((_DWORD *)a2 + 2);
    *((_DWORD *)this + 9) = *((_DWORD *)a2 + 3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      220,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v2,
      v5,
      v6,
      savedregs);
    return v3;
  }
  return result;
}
