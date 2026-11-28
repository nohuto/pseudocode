/*
 * XREFs of sub_18024DDA8 @ 0x18024DDA8
 * Callers:
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024CD18 @ 0x18024CD18 (sub_18024CD18.c)
 */

__int64 __fastcall sub_18024DDA8(__int64 a1, bool *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  WCHAR *v10; // rcx
  int v11; // eax
  _QWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0;
  lpString2 = 0LL;
  v13[0] = &v14;
  v13[2] = &lpString2;
  *a2 = 0;
  v13[1] = a1;
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_18024CD18(v5, v4, CurrentThreadId, (__int64)v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 219;
LABEL_5:
    sub_1800D1940(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v8);
    v10 = (WCHAR *)lpString2;
    goto LABEL_9;
  }
  v7 = v14;
  if ( v14 < 0 )
  {
    v8 = v14;
    v9 = 220;
    goto LABEL_5;
  }
  v10 = (WCHAR *)lpString2;
  if ( lpString2 )
  {
    v11 = CompareStringOrdinal(L"placeholderFile", -1, lpString2, -1, 1);
    v10 = (WCHAR *)lpString2;
    *a2 = v11 == 2;
  }
  v7 = 0;
LABEL_9:
  if ( v10 )
    CoTaskMemFree(v10);
  return v7;
}
