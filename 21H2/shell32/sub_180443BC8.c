/*
 * XREFs of sub_180443BC8 @ 0x180443BC8
 * Callers:
 *     sub_1804417B4 @ 0x1804417B4 (sub_1804417B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044297C @ 0x18044297C (sub_18044297C.c)
 *     sub_180443E74 @ 0x180443E74 (sub_180443E74.c)
 */

__int64 __fastcall sub_180443BC8(DirectUI::Element *a1, __int64 *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rdi
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v4 = -2147023728;
  v5 = StrToID(L"tileSize");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    v4 = sub_18044297C(
           (__int64)&pv,
           *a2,
           (PROPERTYKEY *)&key,
           (PROPERTYKEY *)&xmmword_180622258,
           1u,
           (_WORD *)a1 + 108,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = sub_180443E74(Descendent, 0LL, pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
