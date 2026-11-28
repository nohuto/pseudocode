/*
 * XREFs of sub_1803DD880 @ 0x1803DD880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DD880(__int64 a1, __int64 a2, WCHAR *a3, unsigned int a4, int *a5, _DWORD *a6)
{
  __int64 v8; // rcx
  HKEY v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0;
  v8 = *(_QWORD *)(a1 + 72);
  if ( v8
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, 458753LL, 0LL, &pv) >= 0 )
  {
    sub_180092E30(a3, a4, (__int64)pv);
    CoTaskMemFree(pv);
  }
  if ( !*a3 )
  {
    v10 = *(HKEY *)(a1 + 120);
    if ( !v10 )
      return 2147500037LL;
    sub_1800546DC(v10, 0LL, L"DefaultIcon", 2u, a3, a4);
    if ( !*a3 )
      return 2147500037LL;
  }
  *a6 = 4;
  *a5 = PathParseIconLocationW(a3);
  return 0LL;
}
