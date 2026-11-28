/*
 * XREFs of sub_18029C0CC @ 0x18029C0CC
 * Callers:
 *     sub_18029CE40 @ 0x18029CE40 (sub_18029CE40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029BAFC @ 0x18029BAFC (sub_18029BAFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029C0CC(LPVOID *a1, IUnknown *a2, IID *a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  void *v8; // rcx
  LPVOID v9; // rdi
  __int64 (__fastcall *v10)(LPVOID, LPVOID, __int64 *); // rbx
  int v11; // eax
  void *v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = stru_180625EE0;
  v6 = sub_18029BAFC(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v15 = 1;
    v7 = SHGetIDListFromObject(a2, &ppidl);
    if ( v15 )
    {
      v8 = pv;
      pv = ppidl;
      if ( v8 )
        CoTaskMemFree(v8);
    }
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v9 = *a1;
      v10 = *(__int64 (__fastcall **)(LPVOID, LPVOID, __int64 *))(*(_QWORD *)*a1 + 88LL);
      sub_18001757C(&v16);
      v7 = v10(v9, pv, &v16);
      if ( v7 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v16 + 24LL))(v16, a3);
        v7 = v11;
        if ( v11 >= 0 )
          v7 = 0;
        else
          sub_1800D1940(
            (int)retaddr,
            477,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            v11);
      }
      sub_18001757C(&v16);
    }
    else
    {
      sub_1800D1940(
        (int)retaddr,
        472,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v7);
    }
    v12 = pv;
    pv = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  else
  {
    sub_1800D1940((int)retaddr, 467, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
  }
  return (unsigned int)v7;
}
