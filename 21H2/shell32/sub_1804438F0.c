/*
 * XREFs of sub_1804438F0 @ 0x1804438F0
 * Callers:
 *     sub_1804417B4 @ 0x1804417B4 (sub_1804417B4.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044297C @ 0x18044297C (sub_18044297C.c)
 *     sub_180443E74 @ 0x180443E74 (sub_180443E74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804438F0(DirectUI::Element *a1, __int64 *a2, char a3)
{
  int v6; // edi
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  struct DirectUI::Element *Descendent; // rbx
  __int64 v10; // r8
  __int64 *v11; // r8
  PROPERTYKEY *v12; // r9
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  v6 = -2147023728;
  v7 = StrToID(L"tilePath");
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    if ( !a2[3]
      || !a2[4]
      || (int)sub_1800164B0((__int64)hInstance, 17040LL, (__int64)&hMem) < 0
      || (v6 = sub_180443E74(Descendent, 0LL, hMem), LocalFree(hMem), v6 < 0) )
    {
      v10 = a2[3];
      if ( v10 || (v10 = a2[4]) != 0 )
      {
        return (unsigned int)sub_180443E74(Descendent, 0LL, v10);
      }
      else
      {
        v11 = &qword_1806261D8;
        if ( !a3 )
          v11 = &qword_180677CD8;
        v12 = (PROPERTYKEY *)&xmmword_180622258;
        if ( !a3 )
          v12 = (PROPERTYKEY *)&unk_180637880;
        memset(&pvar, 0, sizeof(pvar));
        v6 = sub_18044297C(v8, *a2, (PROPERTYKEY *)v11, v12, 0, &pvar, &hMem);
        if ( v6 >= 0 )
        {
          v6 = sub_180443E74(Descendent, 0LL, hMem);
          CoTaskMemFree(hMem);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)v6;
}
