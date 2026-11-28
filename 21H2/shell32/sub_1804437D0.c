/*
 * XREFs of sub_1804437D0 @ 0x1804437D0
 * Callers:
 *     sub_1804417B4 @ 0x1804417B4 (sub_1804417B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044297C @ 0x18044297C (sub_18044297C.c)
 *     sub_180443E74 @ 0x180443E74 (sub_180443E74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804437D0(DirectUI::Element *a1, __int64 *a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rcx
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // r8
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v4 = -2147023728;
  v5 = StrToID(L"tileName");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  v8 = Descendent;
  if ( Descendent )
  {
    v9 = a2[1];
    if ( v9 )
    {
      return (unsigned int)sub_180443E74(Descendent, 0LL, v9);
    }
    else
    {
      memset(&pvar, 0, sizeof(pvar));
      v4 = sub_18044297C(v7, *a2, (PROPERTYKEY *)&rpkey, (PROPERTYKEY *)&xmmword_180622258, 0, &pvar, &pv);
      if ( v4 >= 0 )
      {
        v4 = sub_180443E74(v8, 0LL, pv);
        CoTaskMemFree(pv);
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v4;
}
