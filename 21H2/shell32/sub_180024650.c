/*
 * XREFs of sub_180024650 @ 0x180024650
 * Callers:
 *     sub_1800245B4 @ 0x1800245B4 (sub_1800245B4.c)
 * Callees:
 *     sub_1800247B8 @ 0x1800247B8 (sub_1800247B8.c)
 *     sub_180024A24 @ 0x180024A24 (sub_180024A24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180024650(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, char a5)
{
  const unsigned __int16 *v8; // rdx
  int (__fastcall *v9)(__int64, __int64, __int64 *); // rax
  __int64 v10; // rax
  int v11; // edi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]

  *(_DWORD *)(a1 + 216) = a5 & 1;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)a1, 42);
  DirectUI::Element::SetAccState((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 64 : 0x100000);
  v8 = L"PreviewMetadataControlReadOnly";
  if ( !*(_DWORD *)(a1 + 216) )
    v8 = L"PreviewMetadataControlEditable";
  DirectUI::Element::SetID((DirectUI::Element *)a1, v8);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 1 : 3);
  if ( (a5 & 2) == 0 )
  {
    v9 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a4 + 24LL);
    if ( *(_DWORD *)(a1 + 216) )
    {
      if ( v9(a4, 0LL, &v14) >= 0 )
      {
        v10 = v14;
        if ( !v14 )
          v10 = v15;
        if ( v10 )
        {
          v11 = sub_180024A24(a1, a3, &v14);
          goto LABEL_10;
        }
      }
    }
    else if ( v9(a4, 1LL, &v14) >= 0 )
    {
      v13 = v14;
      if ( !v14 )
        v13 = v15;
      if ( v13 )
      {
        v11 = sub_180024A24(a1, a3, &v14);
        if ( v11 < 0 )
          goto LABEL_18;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 224) + 72LL))(
          *(_QWORD *)(a1 + 224),
          8LL,
          8LL);
LABEL_10:
        if ( v11 >= 0 )
          return sub_1800247B8(a1, a3);
LABEL_18:
        *(_DWORD *)(a1 + 216) = 1;
      }
    }
  }
  return sub_1800247B8(a1, a3);
}
