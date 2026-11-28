/*
 * XREFs of sub_18043FFDC @ 0x18043FFDC
 * Callers:
 *     sub_180025134 @ 0x180025134 (sub_180025134.c)
 * Callees:
 *     sub_180025588 @ 0x180025588 (sub_180025588.c)
 *     sub_18043FB64 @ 0x18043FB64 (sub_18043FB64.c)
 *     sub_18043FE50 @ 0x18043FE50 (sub_18043FE50.c)
 */

__int64 __fastcall sub_18043FFDC(
        struct DirectUI::Element *a1,
        DirectUI::DUIXmlParser *a2,
        DirectUI::Element *a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, void *, __int64 *))
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  DirectUI::Element *v12; // [rsp+30h] [rbp-18h] BYREF

  v7 = sub_180025588(a1, a2, L"ButtonField", (__int64)a5, &v12);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyButton");
    Descendent = DirectUI::Element::FindDescendent(v12, v8);
    v10 = (DirectUI::Element *)sub_18043FB64((__int64)Descendent);
    v7 = sub_18043FE50(v10, a4, a5);
    if ( v7 < 0 )
      DirectUI::Element::Destroy(v12, 1);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v12);
  }
  return (unsigned int)v7;
}
