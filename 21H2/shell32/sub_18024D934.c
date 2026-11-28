/*
 * XREFs of sub_18024D934 @ 0x18024D934
 * Callers:
 *     sub_18024DB50 @ 0x18024DB50 (sub_18024DB50.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18003A924 @ 0x18003A924 (sub_18003A924.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024D0F0 @ 0x18024D0F0 (sub_18024D0F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18024D934(__int64 a1, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rbx
  HRESULT v7; // eax
  int v8; // edx
  HSTRING v9; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string1; // [rsp+38h] [rbp-28h]
  INT32 result; // [rsp+40h] [rbp-20h] BYREF
  HSTRING string2; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v15 = 0LL;
  sub_18001757C(&v15);
  v4 = sub_18024D0F0(a1, &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v15 )
    {
      WindowsDeleteString(0LL);
      string2 = 0LL;
      if ( (int)sub_18003A924(v15, (__int64)L"@UseUrl", &string2) >= 0 )
      {
        v6 = string2;
        string1 = 0LL;
        sub_180059270(&hstringHeader, L"true", 5u, 4u);
        v7 = WindowsCompareStringOrdinal(string1, v6, &result);
        v5 = v7;
        if ( v7 < 0 )
        {
          v8 = 130;
LABEL_11:
          sub_1800D1940(
            (int)retaddr,
            v8,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            v7);
          WindowsDeleteString(string2);
          goto LABEL_15;
        }
        if ( result )
        {
          v9 = string2;
          string1 = 0LL;
          sub_180059270(&hstringHeader, L"1", 2u, 1u);
          v7 = WindowsCompareStringOrdinal(string1, v9, &result);
          v5 = v7;
          if ( v7 < 0 )
          {
            v8 = 139;
            goto LABEL_11;
          }
          *a2 = result == 0;
        }
        else
        {
          *a2 = 1;
        }
      }
      WindowsDeleteString(string2);
    }
    v5 = 0;
    goto LABEL_15;
  }
  sub_1800D1940(
    (int)retaddr,
    122,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    v4);
LABEL_15:
  sub_18001757C(&v15);
  return v5;
}
