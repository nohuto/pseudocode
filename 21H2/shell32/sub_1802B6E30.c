/*
 * XREFs of sub_1802B6E30 @ 0x1802B6E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025D9E8 @ 0x18025D9E8 (sub_18025D9E8.c)
 */

__int64 __fastcall sub_1802B6E30(__int64 a1, __int64 a2, __int64 a3, LPWSTR *a4)
{
  HRESULT v6; // ebx
  const WCHAR *v7; // rbx
  bool v8; // cf
  WCHAR *v9; // rax
  LPVOID pv; // [rsp+20h] [rbp-248h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-240h] BYREF
  WCHAR v13[264]; // [rsp+30h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &psz);
  if ( v6 >= 0 )
  {
    v7 = psz;
    if ( (int)sub_180092E30(v13, 260LL, (__int64)psz) >= 0
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a3 + 40LL))(a3, 2147844096LL, &pv) >= 0 )
    {
      v8 = (int)sub_18025D9E8((__int64)pv, v13) < 0;
      v9 = v13;
      if ( v8 )
        v9 = (WCHAR *)v7;
      v7 = v9;
      CoTaskMemFree(pv);
    }
    v6 = SHStrDupW(v7, a4);
    CoTaskMemFree((LPVOID)psz);
  }
  return (unsigned int)v6;
}
