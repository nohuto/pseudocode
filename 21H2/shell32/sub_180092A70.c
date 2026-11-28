/*
 * XREFs of sub_180092A70 @ 0x180092A70
 * Callers:
 *     ??$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z @ 0x180092790 (--$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

__int64 __fastcall sub_180092A70(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  LPCWCH v18; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  *(_WORD *)a2 = 0;
  *(_WORD *)(a2 + 520) = 0;
  *(_WORD *)(a2 + 1040) = 0;
  *(_BYTE *)(a2 + 1118) = 0;
  *(_WORD *)(a2 + 1120) = 0;
  *(_WORD *)(a2 + 1900) = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1) )
  {
LABEL_20:
    if ( *(_WORD *)a2 && *(_WORD *)(a2 + 1040) )
    {
      return 0LL;
    }
    else
    {
      sub_1800D1940(
        retaddr,
        1197LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        2147549183LL);
      return 2147549183LL;
    }
  }
  else
  {
    while ( 1 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, &lpString1, 0LL);
      v5 = v4;
      if ( v4 < 0 )
        break;
      v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, &v18, 0LL);
      v7 = v6;
      if ( v6 < 0 )
      {
        sub_1800D1940(
          retaddr,
          1165LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (unsigned int)v6);
        return v7;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
      {
        v8 = sub_180092E30(a2, 260LL, v18);
        v9 = v8;
        if ( v8 < 0 )
        {
          sub_1800D1940(
            retaddr,
            1168LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (unsigned int)v8);
          return v9;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
      {
        v11 = sub_180092E30(a2 + 1040, 39LL, v18);
        v12 = v11;
        if ( v11 < 0 )
        {
          sub_1800D1940(
            retaddr,
            1172LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (unsigned int)v11);
          return v12;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"NewBrowserProgId", -1, 1) == 2 )
      {
        v13 = sub_180092E30(a2 + 1900, 39LL, v18);
        v14 = v13;
        if ( v13 < 0 )
        {
          sub_1800D1940(
            retaddr,
            1176LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (unsigned int)v13);
          return v14;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ApplyOnUpgrade", -1, 1) == 2 )
      {
        *(_BYTE *)(a2 + 1118) = CompareStringOrdinal(v18, -1, L"true", -1, 1) == 2;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) == 2 )
      {
        v15 = sub_180092E30(a2 + 1120, 390LL, v18);
        v16 = v15;
        if ( v15 < 0 )
        {
          sub_1800D1940(
            retaddr,
            1184LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (unsigned int)v15);
          return v16;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
      {
        sub_1802D83D0(
          retaddr,
          1190LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          2147549183LL,
          "Unexpected attribute: %ws",
          lpString1);
        return 2147549183LL;
      }
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1) )
        goto LABEL_20;
    }
    sub_1800D1940(
      retaddr,
      1164LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v4);
    return v5;
  }
}
