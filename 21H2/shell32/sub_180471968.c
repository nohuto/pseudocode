/*
 * XREFs of sub_180471968 @ 0x180471968
 * Callers:
 *     sub_180472790 @ 0x180472790 (sub_180472790.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180471968(__int64 a1, WCHAR *a2, WCHAR *a3)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+20h] [rbp-29h] BYREF
  DWORD dwUrlLength; // [rsp+90h] [rbp+47h] BYREF

  v3 = *(_OWORD *)(a1 + 96);
  dwUrlLength = 2084;
  v5 = *(_OWORD *)(a1 + 112);
  *(_OWORD *)&UrlComponents.dwStructSize = v3;
  v6 = *(_OWORD *)(a1 + 128);
  *(_OWORD *)&UrlComponents.dwSchemeLength = v5;
  v7 = *(_OWORD *)(a1 + 144);
  *(_OWORD *)&UrlComponents.dwHostNameLength = v6;
  v8 = *(_OWORD *)(a1 + 160);
  *(_OWORD *)&UrlComponents.dwUserNameLength = v7;
  v9 = *(_OWORD *)(a1 + 176);
  *(_OWORD *)&UrlComponents.dwPasswordLength = v8;
  *(_QWORD *)&UrlComponents.dwExtraInfoLength = *(_QWORD *)(a1 + 192);
  *(_OWORD *)&UrlComponents.dwUrlPathLength = v9;
  UrlComponents.lpszUrlPath = a2;
  UrlComponents.dwUrlPathLength = lstrlenW(a2);
  return !InternetCreateUrlW(&UrlComponents, 0, a3, &dwUrlLength) ? 0x80004005 : 0;
}
