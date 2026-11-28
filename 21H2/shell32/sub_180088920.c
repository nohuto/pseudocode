/*
 * XREFs of sub_180088920 @ 0x180088920
 * Callers:
 *     sub_1800884C0 @ 0x1800884C0 (sub_1800884C0.c)
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800A0ED8 @ 0x1800A0ED8 (sub_1800A0ED8.c)
 *     sub_18024A03C @ 0x18024A03C (sub_18024A03C.c)
 * Callees:
 *     sub_18000EBC0 @ 0x18000EBC0 (sub_18000EBC0.c)
 *     sub_18000EF08 @ 0x18000EF08 (sub_18000EF08.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_180088AF0 @ 0x180088AF0 (sub_180088AF0.c)
 *     sub_1800A0ED8 @ 0x1800A0ED8 (sub_1800A0ED8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024A03C @ 0x18024A03C (sub_18024A03C.c)
 *     sub_18024A198 @ 0x18024A198 (sub_18024A198.c)
 *     sub_18024AB84 @ 0x18024AB84 (sub_18024AB84.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180088920(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r14
  __int64 v6; // rdx
  _WORD *v7; // rax
  int v8; // ebx
  __int64 v9; // r9
  __int16 v10; // cx
  __int64 *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  HKEY v16; // rbx
  __int64 result; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // r9
  __int64 v23; // rdx
  LPCWCH v24; // rbx
  bool v25; // al
  int v26; // eax
  HRESULT PartW; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // edi
  DWORD pcchOut[2]; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-50h] BYREF
  __int64 v34; // [rsp+40h] [rbp-48h]
  __int64 v35; // [rsp+48h] [rbp-40h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  if ( a3 && (*(_BYTE *)(a1 + 220) & 2) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 192) & 0x4000) != 0 && StrStrIW_0(*(PCWSTR *)(a1 + 48), L"http") == *(PWSTR *)(a1 + 48) )
    {
      lpString1 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      sub_180055200((__int64)&lpString1);
      v34 = -1LL;
      v35 = -1LL;
      v20 = sub_18024A198(a1, &lpString1);
      v21 = v20;
      if ( v20 < 0 )
      {
        v22 = (unsigned int)v20;
        v23 = 2448LL;
LABEL_45:
        sub_1800D1940(
          retaddr,
          v23,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v22);
        sub_180055200((__int64)&lpString1);
        return v21;
      }
      v24 = lpString1;
      if ( lpString1 && *lpString1 )
      {
        v25 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
        *(_BYTE *)(a1 + 745) = v25;
        *(_BYTE *)(a1 + 744) = !v25;
        v26 = sub_180088920(a1, v24, 0LL);
        v21 = v26;
        if ( v26 < 0 )
        {
          v22 = (unsigned int)v26;
          v23 = 2454LL;
          goto LABEL_45;
        }
      }
      else
      {
        pcchOut[0] = 6;
        PartW = UrlGetPartW(*(PCWSTR *)(a1 + 48), pszOut, pcchOut, 1u, 0);
        v21 = PartW;
        if ( PartW < 0 )
        {
          v22 = (unsigned int)PartW;
          v23 = 2461LL;
          goto LABEL_45;
        }
        v28 = sub_18024AB84(a1, pszOut);
        v21 = v28;
        if ( v28 < 0 )
        {
          v22 = (unsigned int)v28;
          v23 = 2462LL;
          goto LABEL_45;
        }
        if ( (*(_DWORD *)(a1 + 192) & 0x10000) != 0 )
          v29 = sub_18024A03C(a1);
        else
          v29 = sub_1800A0ED8(a1);
        v21 = v29;
        if ( v29 < 0 )
        {
          v22 = (unsigned int)v29;
          v23 = 2463LL;
          goto LABEL_45;
        }
      }
      sub_180055200((__int64)&lpString1);
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 192) & 0x10000) != 0 )
        v18 = sub_18024A03C(a1);
      else
        v18 = sub_1800A0ED8(a1);
      v19 = v18;
      if ( v18 == -2147023741 )
        return 2147943555LL;
      if ( v18 < 0 )
      {
        sub_1800D1940(
          retaddr,
          2470LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (unsigned int)v18);
        return v19;
      }
    }
    return 0LL;
  }
  v5 = a1 + 224;
  v6 = 260LL;
  v7 = (_WORD *)(a1 + 224);
  v8 = 0;
  v9 = a2 - (a1 + 224);
  while ( v6 != -2147483386 )
  {
    v10 = *(_WORD *)((char *)v7 + v9);
    if ( !v10 )
      break;
    *v7++ = v10;
    if ( !--v6 )
    {
      --v7;
      v8 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v8 < 0 )
  {
    sub_1800D1940(
      retaddr,
      2475LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (unsigned int)v8);
    return (unsigned int)v8;
  }
  v11 = sub_18000EBC0(pcchOut, (__int64 *)(a1 + 752), v5, *(_QWORD *)(a1 + 48));
  v13 = *v11;
  *v11 = 0LL;
  *(_QWORD *)(a1 + 24) = v13;
  v14 = *(_QWORD *)pcchOut;
  if ( *(_QWORD *)pcchOut )
  {
    *(_QWORD *)pcchOut = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v13 = *(_QWORD *)(a1 + 24);
  }
  if ( v13 )
    return 0LL;
  if ( (*(_BYTE *)(a1 + 220) & 2) == 0 )
  {
    v15 = sub_180088AF0(a1);
    v16 = (HKEY)v15;
    if ( v15 )
    {
      if ( (int)QuerySourceCreateFromKey(v15, 0LL, 0LL, &unk_18061EEC0, a1 + 24) < 0 )
      {
        v30 = SHCORE_127(v16, 0LL, 0LL, 512LL, &unk_18061EEC0, a1 + 24);
        v31 = v30;
        if ( v30 < 0 )
        {
          sub_1800D1940(
            retaddr,
            2528LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
            (unsigned int)v30);
          RegCloseKey(v16);
          return (unsigned int)v31;
        }
      }
      RegCloseKey(v16);
    }
    else
    {
      v31 = sub_18000EF08(v5, *(_QWORD *)(a1 + 48), (_QWORD *)(a1 + 24));
      if ( v31 < 0 )
        return (unsigned int)v31;
    }
    return 0LL;
  }
  if ( (int)sub_18008843C(*(_QWORD *)(a1 + 56), v5, v12, a1 + 24) >= 0 )
    return 0LL;
  result = sub_18000EF08(v5, *(_QWORD *)(a1 + 48), (_QWORD *)(a1 + 24));
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
