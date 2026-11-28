/*
 * XREFs of sub_180029154 @ 0x180029154
 * Callers:
 *     sub_1800292A4 @ 0x1800292A4 (sub_1800292A4.c)
 * Callees:
 *     sub_180029248 @ 0x180029248 (sub_180029248.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180029154(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int v6; // edi
  __int64 v7; // rax
  DirectUI::Button *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180070F80(264LL);
  v8 = (DirectUI::Button *)v7;
  if ( v7 )
  {
    sub_180029248(v7);
    *((_BYTE *)v8 + 256) = 1;
    *(_QWORD *)v8 = &off_1805BA888;
  }
  if ( v8 )
  {
    v6 = DirectUI::Button::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
