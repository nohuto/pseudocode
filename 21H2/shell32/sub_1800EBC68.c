/*
 * XREFs of sub_1800EBC68 @ 0x1800EBC68
 * Callers:
 *     sub_1800EAF50 @ 0x1800EAF50 (sub_1800EAF50.c)
 *     sub_18043F990 @ 0x18043F990 (sub_18043F990.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800EB8D4 @ 0x1800EB8D4 (sub_1800EB8D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800EBC68(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Layout *v10; // [rsp+20h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180070F80(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &off_1805B8978;
    *((_QWORD *)v8 + 25) = off_1805B8948;
  }
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
      if ( v6 >= 0 )
      {
        LoadStringW(hInstance, 0x9559u, Buffer, 64);
        DirectUI::Element::SetAccessible(v8, 1);
        DirectUI::Element::SetAccName(v8, Buffer);
        DirectUI::Element::SetAccRole(v8, 35);
        sub_1800EB8D4(&v10);
        DirectUI::Element::SetLayout(v8, v10);
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
