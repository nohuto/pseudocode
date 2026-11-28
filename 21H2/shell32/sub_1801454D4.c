/*
 * XREFs of sub_1801454D4 @ 0x1801454D4
 * Callers:
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18006AA34 @ 0x18006AA34 (sub_18006AA34.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18012F7C0 @ 0x18012F7C0 (sub_18012F7C0.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_18013CC1C @ 0x18013CC1C (sub_18013CC1C.c)
 *     sub_18013CC8C @ 0x18013CC8C (sub_18013CC8C.c)
 *     sub_18013D6E4 @ 0x18013D6E4 (sub_18013D6E4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_14 @ 0x18013F47C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_14.c)
 *     sub_180142104 @ 0x180142104 (sub_180142104.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 *     sub_1802001D0 @ 0x1802001D0 (sub_1802001D0.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

// Hidden C++ exception states: #wind=162
__int64 __fastcall sub_1801454D4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PCWSTR pszFirst,
        unsigned __int8 a6,
        unsigned __int8 a7,
        const WCHAR *a8,
        __int64 a9,
        _WORD *a10,
        _WORD *a11,
        _WORD *a12,
        _WORD *a13)
{
  const WCHAR *v16; // rdi
  int v17; // ebx
  const WCHAR *v18; // r9
  int v19; // eax
  int v20; // r9d
  int v21; // edx
  unsigned int v22; // eax
  int v23; // eax
  int v24; // edx
  const WCHAR *v25; // r14
  int v26; // edx
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // r9d
  int v35; // edx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  char v39; // di
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // r9d
  int v47; // edx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // r9d
  int v59; // edx
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // eax
  HRESULT v68; // eax
  __int64 v70; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpString1; // [rsp+58h] [rbp-A8h]
  _WORD *v72; // [rsp+60h] [rbp-A0h]
  _WORD *v73; // [rsp+68h] [rbp-98h]
  _WORD *v74; // [rsp+70h] [rbp-90h]
  __int64 v75; // [rsp+78h] [rbp-88h]
  LPVOID v76[3]; // [rsp+80h] [rbp-80h] BYREF
  LPCVOID *p_dwItem1; // [rsp+98h] [rbp-68h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-60h] BYREF
  char v79; // [rsp+A8h] [rbp-58h]
  PCWSTR v80; // [rsp+B0h] [rbp-50h] BYREF
  const WCHAR *v81; // [rsp+B8h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+C0h] [rbp-40h] BYREF
  const WCHAR *v83; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-30h]
  __int64 v85; // [rsp+D8h] [rbp-28h]
  LPCVOID dwItem1; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v87[3]; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v88[3]; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v89[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v90[40]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v16 = pszFirst;
  v80 = pszFirst;
  lpString1 = a8;
  v81 = a8;
  v72 = a11;
  v73 = a12;
  v74 = a13;
  sub_18012F7C0((__int64)v90, (__int64)"SettingSpotlightHotspotActivity");
  v90[0] = (__int64)off_1805CF340;
  sub_180142104((__int64)v90, (__int64)a8);
  memset(v76, 0, sizeof(v76));
  v17 = -2147467259;
  if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v70)
    || (v17 = sub_1800C69B8(v76, v75, (unsigned __int16)v70), v17 < 0) )
  {
    v20 = v17;
    v21 = 2544;
    goto LABEL_144;
  }
  v18 = &pszStart;
  if ( v76[0] )
    v18 = (const WCHAR *)v76[0];
  v19 = sub_1802374E0(
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0LL,
          v18);
  v17 = v19;
  if ( v19 < 0 )
  {
    v20 = v19;
    v21 = 2545;
LABEL_144:
    sub_1800D1940((int)retaddr, v21, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v20);
    goto LABEL_145;
  }
  phkResult = 0LL;
  sub_180088C28(&phkResult, 0LL);
  v22 = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0,
          0LL,
          0,
          0x20006u,
          0LL,
          &phkResult,
          0LL);
  if ( !v22 )
  {
    v23 = sub_1802374E0(phkResult, 0LL, 0LL, a2);
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = 2552;
LABEL_26:
      sub_1800D1940((int)retaddr, v24, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v23);
      goto LABEL_142;
    }
    v23 = sub_1802374E0(phkResult, 0LL, L"InfoTip", a3);
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = 2553;
      goto LABEL_26;
    }
    v23 = sub_1802374E0(phkResult, L"DefaultIcon", 0LL, a4);
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = 2554;
      goto LABEL_26;
    }
    v23 = sub_18008567C(phkResult, L"ShellFolder", L"Attributes", 0);
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = 2558;
      goto LABEL_26;
    }
    v23 = sub_18008567C(phkResult, L"ShellFolder", L"RestrictedAttributes", 4);
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = 2560;
      goto LABEL_26;
    }
    v23 = sub_1802374E0(phkResult, L"shell", 0LL, L"SpotlightClick,SpotlightNext,SpotlightLike,SpotlightDislike");
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = 2562;
      goto LABEL_26;
    }
    v25 = lpString1;
    v23 = sub_1802374E0(phkResult, L"shell\\SpotlightClick", L"contentId", lpString1);
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = 2564;
      goto LABEL_26;
    }
    if ( a9 )
    {
      v23 = sub_1802374E0(phkResult, L"shell\\SpotlightClick", L"itemPath", a9);
      v17 = v23;
      if ( v23 < 0 )
      {
        v24 = 2567;
        goto LABEL_26;
      }
    }
    memset(v87, 0, sizeof(v87));
    if ( lstrcmpW(v25, L"1") )
    {
      if ( a10 && *a10 )
      {
        v27 = sub_1800C69B8(v87, (__int64)a10, 0xFFFFFFFFFFFFFFFFuLL);
        v17 = v27;
        if ( v27 < 0 )
        {
          v28 = v27;
          v26 = 2581;
LABEL_140:
          sub_1800D1940((int)retaddr, v26, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v28);
          goto LABEL_141;
        }
      }
      else
      {
        v17 = -2147467259;
        if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v70)
          || (v17 = sub_1800C69B8(v87, (__int64)lpString1, (unsigned __int16)v70), v17 < 0) )
        {
          v26 = 2577;
          goto LABEL_139;
        }
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v70)
        || (v17 = sub_1800C69B8(v87, (__int64)lpString1, (unsigned __int16)v70), v17 < 0) )
      {
        v26 = 2573;
LABEL_139:
        v28 = v17;
        goto LABEL_140;
      }
    }
    v29 = sub_1802374E0(phkResult, L"shell\\SpotlightClick", 0LL, v87[0]);
    v17 = v29;
    if ( v29 < 0 )
    {
      v28 = v29;
      v26 = 2584;
      goto LABEL_140;
    }
    v30 = sub_1802374E0(phkResult, L"shell\\SpotlightClick", L"Action", L"onClick");
    v17 = v30;
    if ( v30 < 0 )
    {
      v28 = v30;
      v26 = 2585;
      goto LABEL_140;
    }
    if ( !pszFirst || !*pszFirst )
    {
      v16 = 0LL;
      v83 = 0LL;
      v84 = 0LL;
      v85 = 0LL;
      if ( (unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v70) )
      {
        sub_1800C69B8((LPVOID *)&v83, (__int64)lpString1, (unsigned __int16)v70);
        v16 = v83;
      }
      v80 = v16;
      sub_18013CC8C((__int64 *)&v81);
      sub_180055200((__int64)&v83);
    }
    v31 = sub_1802374E0(phkResult, L"shell\\SpotlightClick", L"EdgeUri", v16);
    v17 = v31;
    if ( v31 < 0 )
    {
      v28 = v31;
      v26 = 2594;
      goto LABEL_140;
    }
    if ( StrStrW_0(v16, L"microsoft-edge:") == v16 && sub_18013D6E4() )
      sub_18013CC1C((__int64 *)&v80);
    v32 = sub_1802374E0(
            phkResult,
            L"shell\\SpotlightClick\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v32;
    if ( v32 < 0 )
    {
      v28 = v32;
      v26 = 2600;
      goto LABEL_140;
    }
    v83 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    if ( v72 && *v72 )
    {
      v33 = sub_1800C69B8((LPVOID *)&v83, (__int64)v72, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = v33;
      if ( v33 < 0 )
      {
        v34 = v33;
        v35 = 2610;
LABEL_136:
        sub_1800D1940((int)retaddr, v35, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v34);
        goto LABEL_137;
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v70)
        || (v17 = sub_1800C69B8((LPVOID *)&v83, (__int64)v72, (unsigned __int16)v70), v17 < 0) )
      {
        v34 = v17;
        v35 = 2606;
        goto LABEL_136;
      }
    }
    v36 = sub_1802374E0(phkResult, L"shell\\SpotlightNext", 0LL, v83);
    v17 = v36;
    if ( v36 < 0 )
    {
      v34 = v36;
      v35 = 2612;
      goto LABEL_136;
    }
    v37 = sub_1802374E0(phkResult, L"shell\\SpotlightNext", L"contentId", v25);
    v17 = v37;
    if ( v37 < 0 )
    {
      v34 = v37;
      v35 = 2613;
      goto LABEL_136;
    }
    if ( a9 )
    {
      v38 = sub_1802374E0(phkResult, L"shell\\SpotlightNext", L"itemPath", a9);
      v17 = v38;
      if ( v38 < 0 )
      {
        v34 = v38;
        v35 = 2616;
        goto LABEL_136;
      }
    }
    v39 = 1;
    v40 = sub_18008567C(phkResult, L"shell\\SpotlightNext", L"Next", 1);
    v17 = v40;
    if ( v40 < 0 )
    {
      v34 = v40;
      v35 = 2618;
      goto LABEL_136;
    }
    v41 = sub_1802374E0(
            phkResult,
            L"shell\\SpotlightNext\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v41;
    if ( v41 < 0 )
    {
      v34 = v41;
      v35 = 2619;
      goto LABEL_136;
    }
    v42 = sub_18008567C(phkResult, L"shell\\SpotlightNext", L"InteractionDisabled", a7 ^ 1u);
    v17 = v42;
    if ( v42 < 0 )
    {
      v34 = v42;
      v35 = 2620;
      goto LABEL_136;
    }
    v43 = sub_1802374E0(phkResult, L"shell\\SpotlightNext", L"CommandStateSync", &pszStart);
    v17 = v43;
    if ( v43 < 0 )
    {
      v34 = v43;
      v35 = 2621;
      goto LABEL_136;
    }
    v44 = sub_1802374E0(
            phkResult,
            L"shell\\SpotlightNext",
            L"CommandStateHandler",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v44;
    if ( v44 < 0 )
    {
      v34 = v44;
      v35 = 2622;
      goto LABEL_136;
    }
    memset(v89, 0, sizeof(v89));
    if ( v73 && *v73 )
    {
      v45 = sub_1800C69B8(v89, (__int64)v73, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = v45;
      if ( v45 < 0 )
      {
        v46 = v45;
        v47 = 2632;
LABEL_133:
        sub_1800D1940((int)retaddr, v47, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v46);
        goto LABEL_134;
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v70)
        || (v17 = sub_1800C69B8(v89, (__int64)v73, (unsigned __int16)v70), v17 < 0) )
      {
        v46 = v17;
        v47 = 2628;
        goto LABEL_133;
      }
    }
    v48 = sub_1802374E0(phkResult, L"shell\\SpotlightLike", 0LL, v89[0]);
    v17 = v48;
    if ( v48 < 0 )
    {
      v46 = v48;
      v47 = 2635;
      goto LABEL_133;
    }
    v49 = sub_1802374E0(phkResult, L"shell\\SpotlightLike", L"contentId", v25);
    v17 = v49;
    if ( v49 < 0 )
    {
      v46 = v49;
      v47 = 2636;
      goto LABEL_133;
    }
    if ( a9 )
    {
      v50 = sub_1802374E0(phkResult, L"shell\\SpotlightLike", L"itemPath", a9);
      v17 = v50;
      if ( v50 < 0 )
      {
        v46 = v50;
        v47 = 2639;
        goto LABEL_133;
      }
    }
    v51 = sub_18008567C(phkResult, L"shell\\SpotlightLike", L"Interaction", 3);
    v17 = v51;
    if ( v51 < 0 )
    {
      v46 = v51;
      v47 = 2641;
      goto LABEL_133;
    }
    v52 = sub_1802374E0(
            phkResult,
            L"shell\\SpotlightLike\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v52;
    if ( v52 < 0 )
    {
      v46 = v52;
      v47 = 2642;
      goto LABEL_133;
    }
    v53 = sub_18008567C(phkResult, L"shell\\SpotlightLike", L"SeparatorBefore", 0);
    v17 = v53;
    if ( v53 < 0 )
    {
      v46 = v53;
      v47 = 2643;
      goto LABEL_133;
    }
    v54 = sub_18008567C(phkResult, L"shell\\SpotlightLike", L"InteractionDisabled", a6 ^ 1u);
    v17 = v54;
    if ( v54 < 0 )
    {
      v46 = v54;
      v47 = 2644;
      goto LABEL_133;
    }
    v55 = sub_1802374E0(phkResult, L"shell\\SpotlightLike", L"CommandStateSync", &pszStart);
    v17 = v55;
    if ( v55 < 0 )
    {
      v46 = v55;
      v47 = 2645;
      goto LABEL_133;
    }
    v56 = sub_1802374E0(
            phkResult,
            L"shell\\SpotlightLike",
            L"CommandStateHandler",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v56;
    if ( v56 < 0 )
    {
      v46 = v56;
      v47 = 2646;
      goto LABEL_133;
    }
    memset(v88, 0, sizeof(v88));
    if ( v74 && *v74 )
    {
      v57 = sub_1800C69B8(v88, (__int64)v74, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = v57;
      if ( v57 < 0 )
      {
        v58 = v57;
        v59 = 2655;
        goto LABEL_130;
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v70)
        || (v17 = sub_1800C69B8(v88, (__int64)v74, (unsigned __int16)v70), v17 < 0) )
      {
        v58 = v17;
        v59 = 2651;
        goto LABEL_130;
      }
    }
    v60 = sub_1802374E0(phkResult, L"shell\\SpotlightDislike", 0LL, v88[0]);
    v17 = v60;
    if ( v60 >= 0 )
    {
      v61 = sub_1802374E0(phkResult, L"shell\\SpotlightDislike", L"contentId", v25);
      v17 = v61;
      if ( v61 >= 0 )
      {
        if ( a9 && (v62 = sub_1802374E0(phkResult, L"shell\\SpotlightDislike", L"itemPath", a9), v17 = v62, v62 < 0) )
        {
          v58 = v62;
          v59 = 2661;
        }
        else
        {
          v63 = sub_18008567C(phkResult, L"shell\\SpotlightDislike", L"Interaction", 4);
          v17 = v63;
          if ( v63 >= 0 )
          {
            v64 = sub_1802374E0(
                    phkResult,
                    L"shell\\SpotlightDislike\\command",
                    L"DelegateExecute",
                    L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
            v17 = v64;
            if ( v64 >= 0 )
            {
              v65 = sub_18008567C(phkResult, L"shell\\SpotlightDislike", L"InteractionDisabled", a6 ^ 1u);
              v17 = v65;
              if ( v65 >= 0 )
              {
                v66 = sub_1802374E0(phkResult, L"shell\\SpotlightDislike", L"CommandStateSync", &pszStart);
                v17 = v66;
                if ( v66 >= 0 )
                {
                  v67 = sub_1802374E0(
                          phkResult,
                          L"shell\\SpotlightDislike",
                          L"CommandStateHandler",
                          L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
                  v17 = v67;
                  if ( v67 >= 0 )
                  {
                    SHCORE_131(7LL);
                    dwItem1 = 0LL;
                    p_dwItem1 = &dwItem1;
                    ppidl = 0LL;
                    v79 = 1;
                    v68 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
                    if ( v68 < 0 )
                    {
                      sub_180121B74((int)retaddr, 2674, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v68);
                      v39 = 0;
                    }
                    sub_1802001D0(&p_dwItem1);
                    if ( v39 )
                      SHChangeNotify(2, 0x3000u, dwItem1, 0LL);
                    sub_180131E60(v90, 0);
                    v17 = 0;
                    sub_18006AA34((void **)&dwItem1, 0LL);
                    goto LABEL_131;
                  }
                  v58 = v67;
                  v59 = 2667;
                }
                else
                {
                  v58 = v66;
                  v59 = 2666;
                }
              }
              else
              {
                v58 = v65;
                v59 = 2665;
              }
            }
            else
            {
              v58 = v64;
              v59 = 2664;
            }
          }
          else
          {
            v58 = v63;
            v59 = 2663;
          }
        }
      }
      else
      {
        v58 = v61;
        v59 = 2658;
      }
    }
    else
    {
      v58 = v60;
      v59 = 2657;
    }
LABEL_130:
    sub_1800D1940((int)retaddr, v59, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v58);
LABEL_131:
    sub_180055200((__int64)v88);
LABEL_134:
    sub_180055200((__int64)v89);
LABEL_137:
    sub_180055200((__int64)&v83);
LABEL_141:
    sub_180055200((__int64)v87);
    goto LABEL_142;
  }
  v17 = sub_180212C50(retaddr, 2549LL, "shell\\shell32\\unicpp\\desktopwallpaper.cpp", v22);
LABEL_142:
  sub_180088C00(&phkResult);
LABEL_145:
  sub_180055200((__int64)v76);
  std::stringbuf::~stringbuf(v90);
  return (unsigned int)v17;
}
