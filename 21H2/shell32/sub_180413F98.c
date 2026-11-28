/*
 * XREFs of sub_180413F98 @ 0x180413F98
 * Callers:
 *     sub_18041345C @ 0x18041345C (sub_18041345C.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateAssociationRegistration_0 @ 0x18004BF2C (SHCreateAssociationRegistration_0.c)
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_1800AE470 @ 0x1800AE470 (sub_1800AE470.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A6918 @ 0x1802A6918 (sub_1802A6918.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_180413F98(_QWORD a1, const WCHAR *a2, ...)
{
  int v3; // eax
  unsigned int v4; // edi
  void *v5; // rbx
  int v6; // eax
  int v7; // edx
  unsigned int v9; // ebx
  HRESULT v10; // eax
  int v11; // edx
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+158h]

  if ( !sub_1802A6918() )
  {
    if ( ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1 <= 0x103 )
    {
      ppv = 0LL;
      sub_18001757C((__int64 *)&ppv);
      v10 = SHCreateAssociationRegistration_0(&stru_180623D78, &ppv);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, WCHAR *))(*(_QWORD *)ppv + 104LL))(ppv, Dst);
        v9 = v10;
        if ( v10 >= 0 )
        {
          sub_18001757C((__int64 *)&ppv);
          return 0LL;
        }
        v11 = 604;
      }
      else
      {
        v11 = 603;
      }
      sub_1800D1940(
        (int)retaddr,
        v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v10);
      sub_18001757C((__int64 *)&ppv);
    }
    else
    {
      v9 = -2147024774;
      sub_1800D1940(
        (int)retaddr,
        601,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        -2147024774);
    }
    return v9;
  }
  sub_180051CB0((__int64)L"AppDefaults-ApplyDefaultAssociationsXml-AppDefaultsRestricted");
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  v3 = sub_1800AE470(&pv);
  v4 = v3;
  v5 = pv;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v6 = SHCORE_110(v5, 24LL, L"XML", &ppv);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 595;
LABEL_8:
      sub_1800D1940(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v6);
      sub_180018090((__int64 *)&ppv);
      goto LABEL_9;
    }
    v6 = sub_18041287C((__int64)ppv, 0, 6);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 596;
      goto LABEL_8;
    }
    sub_180018090((__int64 *)&ppv);
    if ( v5 )
      CoTaskMemFree(v5);
    return 0LL;
  }
  sub_1800D1940(
    (int)retaddr,
    592,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v3);
LABEL_9:
  if ( v5 )
    CoTaskMemFree(v5);
  return v4;
}
