/*
 * XREFs of sub_180442F7C @ 0x180442F7C
 * Callers:
 *     sub_1804417B4 @ 0x1804417B4 (sub_1804417B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044297C @ 0x18044297C (sub_18044297C.c)
 *     sub_180443E74 @ 0x180443E74 (sub_180443E74.c)
 */

__int64 __fastcall sub_180442F7C(DirectUI::Element *a1, __int64 *a2, char a3)
{
  int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rdi
  PROPERTYKEY *v9; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v6 = -2147023728;
  v7 = StrToID(L"tileDate");
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    v9 = (PROPERTYKEY *)&qword_1806261C0;
    if ( !a3 )
      v9 = (PROPERTYKEY *)&xmmword_1806378C8;
    v6 = sub_18044297C((__int64)&pv, *a2, v9, (PROPERTYKEY *)&xmmword_180622258, 1u, (_WORD *)a1 + 120, &pv);
    if ( v6 >= 0 )
    {
      v6 = sub_180443E74(Descendent, 0LL, pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v6;
}
