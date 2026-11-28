/*
 * XREFs of sub_1800681A0 @ 0x1800681A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180068294 @ 0x180068294 (sub_180068294.c)
 *     sub_180079A08 @ 0x180079A08 (sub_180079A08.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802407F0 @ 0x1802407F0 (sub_1802407F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800681A0(__int64 a1, _DWORD *a2)
{
  int v4; // edi
  unsigned int v5; // esi
  const ITEMIDLIST *v6; // rax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147467259;
  v5 = 4;
  v8 = 4;
  propBag = 0LL;
  sub_180018090((__int64 *)&propBag);
  v6 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 144LL))(*(_QWORD *)(a1 + 64));
  if ( SHGetViewStatePropertyBag(v6, L"Shell", 5u, &stru_180620988, (void **)&propBag) >= 0
    && PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0 )
  {
    v4 = sub_1802407F0(&value, &v8);
    v5 = v8;
    if ( v4 >= 0 )
      goto LABEL_8;
  }
  if ( (unsigned int)sub_180068294() )
  {
    v5 = 4;
    v4 = 0;
  }
  if ( v4 >= 0 )
LABEL_8:
    *a2 = sub_180079A08(v5);
  sub_180018090((__int64 *)&propBag);
  return (unsigned int)v4;
}
