/*
 * XREFs of sub_1801089D4 @ 0x1801089D4
 * Callers:
 *     sub_180108848 @ 0x180108848 (sub_180108848.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180108B50 @ 0x180108B50 (sub_180108B50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801089D4(LPCWCH lpString1, _QWORD *a2)
{
  WCHAR *v4; // rax
  char *v5; // rdi
  char *i; // rbx
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-B8h] BYREF
  ULONG pulLen; // [rsp+38h] [rbp-B0h] BYREF
  WCHAR String2[56]; // [rsp+40h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  if ( CM_Get_Device_Interface_List_SizeW(&pulLen, (LPGUID)&GUID_DEVINTERFACE_VOLUME, 0LL, 1u) )
  {
    v8 = -2147467259;
    sub_1800D1940(
      (int)retaddr,
      2031,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      -2147467259);
    return v8;
  }
  v4 = (WCHAR *)CoTaskMemAlloc(2LL * pulLen);
  v5 = (char *)v4;
  if ( v4 )
  {
    if ( !CM_Get_Device_Interface_ListW((LPGUID)&GUID_DEVINTERFACE_VOLUME, 0LL, v4, pulLen, 1u) )
    {
      for ( i = v5; *(_WORD *)i; i += 2 * v10 + 2 )
      {
        if ( (int)sub_180108B50(i, String2) >= 0 && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
        {
          sub_180098770(&v11, i, 0xFFFFFFFFFFFFFFFFuLL);
          if ( !v11 )
          {
            v7 = 2050;
            goto LABEL_10;
          }
          *a2 = v11;
          break;
        }
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)&i[2 * v10] );
      }
      v8 = 0;
      goto LABEL_12;
    }
    v8 = -2147467259;
    v7 = 2041;
  }
  else
  {
    v7 = 2034;
LABEL_10:
    v8 = -2147024882;
  }
  sub_1800D1940(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    v8);
LABEL_12:
  if ( v5 )
    CoTaskMemFree(v5);
  return v8;
}
