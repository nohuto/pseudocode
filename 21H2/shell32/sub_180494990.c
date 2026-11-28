/*
 * XREFs of sub_180494990 @ 0x180494990
 * Callers:
 *     sub_1804947CC @ 0x1804947CC (sub_1804947CC.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0ED4 @ 0x1801E0ED4 (sub_1801E0ED4.c)
 *     sub_180495658 @ 0x180495658 (sub_180495658.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall sub_180494990(__int64 a1, const wchar_t *a2, _QWORD *a3)
{
  char v5; // di
  wchar_t *v6; // rax
  const WCHAR *v7; // rbx
  LPVOID v8; // rax
  LPVOID v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  PWSTR pszUrl; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C69B8(&v9, (__int64)L"Microsoft.Edge.", 0xFFFFFFFFFFFFFFFFuLL);
  v5 = 0;
  v6 = wcsstr(a2, L"http");
  if ( !v6 )
    goto LABEL_10;
  pszUrl = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_1800C69B8((LPVOID *)&pszUrl, (__int64)v6, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = pszUrl;
  if ( pszUrl && *pszUrl )
  {
    if ( UrlUnescapeW(pszUrl, 0LL, 0LL, 0x100000u) < 0 )
      goto LABEL_9;
    v16 = -1LL;
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_180055200((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v5 = sub_180495658(v7);
  if ( v5 )
    sub_1801E0ED4(&v9, &v12);
  sub_180055200((__int64)&v12);
LABEL_9:
  sub_180055200((__int64)&pszUrl);
  if ( !v5 )
LABEL_10:
    sub_18010F894(&v9, (__int64)L"FailedToParseWebDomain", 0x16uLL);
  v8 = v9;
  v9 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  *a3 = v8;
  sub_180055200((__int64)&v9);
}
