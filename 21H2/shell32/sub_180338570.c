/*
 * XREFs of sub_180338570 @ 0x180338570
 * Callers:
 *     sub_180332A74 @ 0x180332A74 (sub_180332A74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804862F0 @ 0x1804862F0 (sub_1804862F0.c)
 */

__int64 __fastcall sub_180338570(DirectUI::Element *a1, __int64 a2)
{
  int v3; // ebx
  struct DirectUI::Value *Graphic; // rdi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-18h] BYREF

  v3 = sub_1804862F0(a2, &ho);
  if ( v3 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    if ( Graphic )
    {
      v5 = StrToID(L"eltItemIcon");
      Descendent = DirectUI::Element::FindDescendent(a1, v5);
      v3 = DirectUI::Element::SetValue(
             Descendent,
             (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
             1,
             Graphic);
      DirectUI::Value::Release(Graphic);
    }
    else
    {
      v3 = -2147024882;
      DeleteObject(ho);
    }
  }
  return (unsigned int)v3;
}
