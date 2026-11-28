/*
 * XREFs of sub_180067960 @ 0x180067960
 * Callers:
 *     sub_18006BC40 @ 0x18006BC40 (sub_18006BC40.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180067960(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180070F80(224LL);
  v8 = (DirectUI::Element *)v7;
  if ( v7 )
  {
    sub_180070E9C(v7);
    *(_QWORD *)v8 = &off_1805B6E68;
    *((_QWORD *)v8 + 25) = off_1805B6E50;
    *((_QWORD *)v8 + 26) = off_1805B6E28;
  }
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        LoadStringW(hInstance, 0x9553u, Buffer, 64);
        DirectUI::Element::SetAccessible(v8, 1);
        DirectUI::Element::SetAccName(v8, Buffer);
        DirectUI::Element::SetAccRole(v8, 16);
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
