/*
 * XREFs of sub_1803262D0 @ 0x1803262D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1803262D0(DirectUI::Element *a1)
{
  bool v2; // di
  const struct tagSIZE *Extent; // rax
  struct DirectUI::Value *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_BYTE *)a1 + 200) )
  {
    v5 = 0LL;
    Extent = DirectUI::Element::GetExtent(a1, &v5);
    v2 = DirectUI::Element::EnsureVisible(a1, 0, 0, Extent->cx, Extent->cy);
    *((_BYTE *)a1 + 200) = 0;
    sub_18006A184(&v5);
  }
  return v2;
}
