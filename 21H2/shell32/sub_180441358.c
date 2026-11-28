/*
 * XREFs of sub_180441358 @ 0x180441358
 * Callers:
 *     sub_18044333C @ 0x18044333C (sub_18044333C.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180443E74 @ 0x180443E74 (sub_180443E74.c)
 */

__int64 __fastcall sub_180441358(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  const unsigned __int16 *ContentString; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Value *v12; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147023728;
  v6 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  v8 = Descendent;
  if ( Descendent )
  {
    ContentString = DirectUI::Element::GetContentString(Descendent, &v12);
    if ( ContentString )
    {
      v5 = sub_1800164B0((__int64)hInstance, a3, (__int64)&hMem, ContentString);
      if ( v5 >= 0 )
      {
        v5 = sub_180443E74(v8, 0LL, hMem);
        LocalFree(hMem);
      }
      DirectUI::Value::Release(v12);
    }
  }
  return (unsigned int)v5;
}
