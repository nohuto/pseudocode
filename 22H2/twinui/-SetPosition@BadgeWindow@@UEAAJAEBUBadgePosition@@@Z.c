/*
 * XREFs of ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x1801FB0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801FA554 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x1801FB210 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall BadgeWindow::SetPosition(BadgeWindow *this, const struct BadgePosition *a2)
{
  bool v4; // bp
  int v5; // eax
  unsigned int v6; // esi
  int Fonts; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_DWORD *)this + 17) != *((_DWORD *)a2 + 7) || !*((_QWORD *)this + 12) || !*((_QWORD *)this + 13);
  v5 = BadgeWindow::SetRectInternal(this, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_OWORD *)((char *)this + 40) = *(_OWORD *)a2;
    *(_OWORD *)((char *)this + 56) = *((_OWORD *)a2 + 1);
    if ( v4 && (Fonts = BadgeWindow::LoadFonts(this, *((_DWORD *)a2 + 7)), v9 = Fonts, Fonts < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)(unsigned int)Fonts);
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
