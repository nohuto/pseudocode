/*
 * XREFs of ?SetPosition@BadgeWindow@@UAGJABUBadgePosition@@@Z @ 0x1023BB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LoadFonts@BadgeWindow@@AAEJI@Z @ 0x1023B25D (-LoadFonts@BadgeWindow@@AAEJI@Z.c)
 *     ?SetRectInternal@BadgeWindow@@AAEJABUCRect@Geometry@@@Z @ 0x1023BBF3 (-SetRectInternal@BadgeWindow@@AAEJABUCRect@Geometry@@@Z.c)
 */

void *__stdcall BadgeWindow::SetPosition(BadgeWindow *this, const struct BadgePosition *a2)
{
  void *v2; // eax
  void *v3; // edi
  void *Fonts; // eax
  void *v6; // esi
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  char v10; // [esp+Ch] [ebp-4h]
  int retaddr; // [esp+14h] [ebp+4h]

  if ( *((_DWORD *)this + 13) != *((_DWORD *)a2 + 7) || (v10 = 0, !*((_DWORD *)this + 17)) || !*((_DWORD *)this + 18) )
    v10 = 1;
  v2 = (void *)BadgeWindow::SetRectInternal(this, a2);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    qmemcpy((char *)this + 24, a2, 0x20u);
    if ( v10 && (Fonts = (void *)BadgeWindow::LoadFonts(this, *((_DWORD *)a2 + 7)), v6 = Fonts, (int)Fonts < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        212,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        Fonts,
        v7,
        v8,
        v9);
      return v6;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      207,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v2,
      v7,
      v8,
      v9);
    return v3;
  }
}
