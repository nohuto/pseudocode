/*
 * XREFs of sub_18010973C @ 0x18010973C
 * Callers:
 *     sub_180109720 @ 0x180109720 (sub_180109720.c)
 * Callees:
 *     sub_18010983C @ 0x18010983C (sub_18010983C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

int __fastcall sub_18010973C(struct DirectUI::Element **a1)
{
  struct DirectUI::Element *Descendent; // rax
  char *v3; // rdi
  HTHEME v4; // rax
  void *v5; // rcx
  HRESULT ThemeColor; // eax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  Descendent = *a1;
  if ( !*((_QWORD *)*a1 + 27) )
    return (int)Descendent;
  v3 = (char *)Descendent + 240;
  if ( !*((_QWORD *)Descendent + 30) )
  {
    v4 = OpenThemeData(0LL, L"ItemsView");
    sub_18010983C(v3, v4);
    Descendent = *a1;
  }
  v5 = (void *)*((_QWORD *)Descendent + 30);
  if ( !v5 )
    goto LABEL_10;
  ThemeColor = GetThemeColor(v5, 0, 0, 3803, &pColor);
  if ( ThemeColor < 0 )
  {
    sub_180121B74(retaddr, 362LL, "shell\\shell32\\appcontrolhost.cpp", (unsigned int)ThemeColor);
LABEL_10:
    pColor = GetSysColor(8);
  }
  v7 = *a1;
  v8 = StrToID(*((_QWORD *)v7 + 27));
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  if ( Descendent )
  {
    LODWORD(Descendent) = DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( (int)Descendent < 0 )
      LODWORD(Descendent) = sub_180121B74(
                              retaddr,
                              370LL,
                              "shell\\shell32\\appcontrolhost.cpp",
                              (unsigned int)Descendent);
  }
  return (int)Descendent;
}
