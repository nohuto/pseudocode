/*
 * XREFs of sub_1804141F8 @ 0x1804141F8
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_1800AE470 @ 0x1800AE470 (sub_1800AE470.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A6918 @ 0x1802A6918 (sub_1802A6918.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_1804141F8()
{
  int v0; // eax
  unsigned int v1; // edi
  void *v2; // rbx
  int v3; // eax
  int v4; // edx
  unsigned int v6; // ebx
  HRESULT v7; // eax
  int v8; // edx
  IStream *ppstm; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+158h]

  if ( !sub_1802A6918() )
  {
    if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1 <= 0x103 )
    {
      ppstm = 0LL;
      sub_180018090((__int64 *)&ppstm);
      v7 = SHCreateStreamOnFileW(Dst, 0, &ppstm);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v7 = sub_1804149A0(ppstm, 4LL);
        v6 = v7;
        if ( v7 >= 0 )
        {
          sub_180018090((__int64 *)&ppstm);
          return 0LL;
        }
        v8 = 629;
      }
      else
      {
        v8 = 628;
      }
      sub_1800D1940(
        (int)retaddr,
        v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v7);
      sub_180018090((__int64 *)&ppstm);
    }
    else
    {
      v6 = -2147024774;
      sub_1800D1940(
        (int)retaddr,
        625,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        -2147024774);
    }
    return v6;
  }
  sub_180051CB0((__int64)L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  v0 = sub_1800AE470(&pv);
  v1 = v0;
  v2 = pv;
  if ( v0 >= 0 )
  {
    ppstm = 0LL;
    sub_180018090((__int64 *)&ppstm);
    v3 = SHCORE_110(v2, 24LL, L"XML", &ppstm);
    v1 = v3;
    if ( v3 < 0 )
    {
      v4 = 619;
LABEL_8:
      sub_1800D1940(
        (int)retaddr,
        v4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v3);
      sub_180018090((__int64 *)&ppstm);
      goto LABEL_9;
    }
    v3 = sub_1804149A0(ppstm, 6LL);
    v1 = v3;
    if ( v3 < 0 )
    {
      v4 = 620;
      goto LABEL_8;
    }
    sub_180018090((__int64 *)&ppstm);
    if ( v2 )
      CoTaskMemFree(v2);
    return 0LL;
  }
  sub_1800D1940(
    (int)retaddr,
    616,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v0);
LABEL_9:
  if ( v2 )
    CoTaskMemFree(v2);
  return v1;
}
