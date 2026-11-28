/*
 * XREFs of sub_180019BF0 @ 0x180019BF0
 * Callers:
 *     sub_180019B40 @ 0x180019B40 (sub_180019B40.c)
 *     sub_1801E7C90 @ 0x1801E7C90 (sub_1801E7C90.c)
 * Callees:
 *     sub_180019DC4 @ 0x180019DC4 (sub_180019DC4.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180019BF0(struct DirectUI::Element *a1, unsigned int *a2, UUID **a3)
{
  int Element; // ebx
  __int64 v7; // rax
  UUID *v8; // rdi
  int v9; // r9d
  struct DirectUI::Element *v10; // rdi
  HINSTANCE v11; // rcx
  DirectUI::Element *v12; // rcx
  DirectUI::DUIXmlParser *v14; // [rsp+30h] [rbp-69h] BYREF
  UUID *v15; // [rsp+38h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-59h] BYREF

  *a3 = 0LL;
  Element = -2147024882;
  v7 = sub_180070F80(352LL);
  v8 = (UUID *)v7;
  if ( v7 )
    sub_180019DC4(v7);
  v15 = v8;
  if ( v8 )
  {
    if ( UuidCreateSequential(v8 + 16) )
      goto LABEL_14;
    Element = DirectUI::Element::Initialize((DirectUI::Element *)v15, 2u, a1, a2);
    if ( Element < 0 )
      goto LABEL_14;
    Element = DirectUI::Element::SetActive((DirectUI::Element *)v15, 1);
    if ( Element < 0 )
      goto LABEL_14;
    v10 = (struct DirectUI::Element *)v15;
    v15 = 0LL;
    Element = sub_180058B40((_DWORD)hInstance, 7, 1, v9, 0LL, (__int64)&v14);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(
                  v14,
                  L"PreviewThumbnail",
                  v10,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&v15);
      DirectUI::DUIXmlParser::Destroy(v14);
    }
    if ( Element < 0 )
    {
LABEL_14:
      v12 = (DirectUI::Element *)v15;
    }
    else
    {
      v11 = hInstance;
      *a3 = v15;
      LoadStringW(v11, 0x9557u, Buffer, 64);
      DirectUI::Element::SetAccessible((DirectUI::Element *)v15, 1);
      DirectUI::Element::SetAccName((DirectUI::Element *)v15, Buffer);
      DirectUI::Element::SetAccRole((DirectUI::Element *)v15, 40);
      v12 = 0LL;
      v15 = 0LL;
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 0);
  }
  return (unsigned int)Element;
}
