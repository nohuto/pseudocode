/*
 * XREFs of sub_18008681C @ 0x18008681C
 * Callers:
 *     sub_18008696C @ 0x18008696C (sub_18008696C.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     ??$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z @ 0x180092790 (--$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008681C(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  HRESULT v7; // eax
  int v8; // ebx
  __int64 v10; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v4 = sub_180018454(a2, 2uLL);
  v5 = v4;
  v6 = 0;
  if ( v4 < 0 )
  {
    sub_1800D1940(
      retaddr,
      1234LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v4);
    return v5;
  }
  else
  {
    ppvObject = 0LL;
    sub_18001757C((__int64 *)&ppvObject);
    v7 = CreateXmlReader(&stru_18061EBC8, &ppvObject, 0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      v10 = 1239LL;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        v10 = 1240LL;
      }
      else
      {
        do
        {
          v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v13);
          v8 = v7;
          if ( v7 < 0 )
          {
            v10 = 1246LL;
            goto LABEL_17;
          }
        }
        while ( v13 != 1 );
        v7 = (*(__int64 (__fastcall **)(void *, LPCWCH *, _QWORD))(*(_QWORD *)ppvObject + 112LL))(
               ppvObject,
               &lpString1,
               0LL);
        v8 = v7;
        if ( v7 < 0 )
        {
          v10 = 1251LL;
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) != 2 )
          {
            v8 = -2147418113;
            sub_1802D83D0(
              retaddr,
              1253LL,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
              2147549183LL,
              "Unexpected element: %ws",
              lpString1);
            goto LABEL_18;
          }
          v7 = common_expand_argv_wildcards<wchar_t>(ppvObject, a2);
          v8 = v7;
          if ( v7 >= 0 )
            goto LABEL_9;
          v10 = 1254LL;
        }
      }
    }
LABEL_17:
    sub_1800D1940(
      retaddr,
      v10,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v7);
LABEL_18:
    v6 = v8;
LABEL_9:
    sub_18001757C((__int64 *)&ppvObject);
    return v6;
  }
}
