/*
 * XREFs of sub_1800247B8 @ 0x1800247B8
 * Callers:
 *     sub_180024650 @ 0x180024650 (sub_180024650.c)
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800247B8(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // esi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rcx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v9; // rdi
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 224);
  v11 = 0LL;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 152LL))(v3, &v11);
  }
  else
  {
    v5 = sub_180026198(*(_QWORD *)(a1 + 208), &pvar);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 176LL))(
             a2,
             &pvar,
             *(_DWORD *)(a1 + 216) != 0 ? 4096 : 2048,
             &v11);
      PropVariantClear(&pvar);
    }
  }
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, &pv) >= 0 )
  {
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  v6 = &pszStart;
  if ( v11 )
    v6 = (const unsigned __int16 *)v11;
  DirectUI::Element::SetAccValue((DirectUI::Element *)a1, v6);
  v7 = (const unsigned __int16 *)v11;
  if ( !v11 || !*(_WORD *)v11 )
    v7 = L" ";
  String = DirectUI::Value::CreateString(v7, 0LL);
  v9 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      (DirectUI::Element *)a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      String);
    DirectUI::Value::Release(v9);
  }
  CoTaskMemFree(v11);
  return (unsigned int)v5;
}
