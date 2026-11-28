/*
 * XREFs of sub_1800AB128 @ 0x1800AB128
 * Callers:
 *     sub_180069E30 @ 0x180069E30 (sub_180069E30.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004AC58 @ 0x18004AC58 (sub_18004AC58.c)
 *     sub_18005EB1C @ 0x18005EB1C (sub_18005EB1C.c)
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_1800AB084 @ 0x1800AB084 (sub_1800AB084.c)
 *     sub_1800AB30C @ 0x1800AB30C (sub_1800AB30C.c)
 *     sub_1800AB36C @ 0x1800AB36C (sub_1800AB36C.c)
 *     sub_1800AB38C @ 0x1800AB38C (sub_1800AB38C.c)
 *     sub_1800B9928 @ 0x1800B9928 (sub_1800B9928.c)
 *     sub_1800BB58C @ 0x1800BB58C (sub_1800BB58C.c)
 *     sub_1800BCC14 @ 0x1800BCC14 (sub_1800BCC14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011FD4C @ 0x18011FD4C (sub_18011FD4C.c)
 *     sub_180204530 @ 0x180204530 (sub_180204530.c)
 *     sub_18028BAC4 @ 0x18028BAC4 (sub_18028BAC4.c)
 *     SHExecuteErrorMessageBox @ 0x1802CEC40 (SHExecuteErrorMessageBox.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800AB128(IUnknown *punkSite)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // edi
  signed int v8; // edi
  struct IUnknownVtbl *v9; // rcx
  int v11; // eax
  const WCHAR *v12; // rsi
  const WCHAR *lpVtbl; // rcx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v15; // rsi
  __int64 v16; // rcx
  struct IUnknownVtbl *v17; // rcx
  struct IUnknownVtbl *v18; // rcx
  struct IUnknownVtbl *v19; // r14
  struct IUnknownVtbl *v20; // rsi
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF

  v24 = 0LL;
  if ( !(unsigned int)sub_1800AB38C() )
  {
    sub_18001757C(&v24);
    sub_1800B9928(v3, v2, &v24);
  }
  if ( (int)sub_1800AA768((__int64)punkSite, HIDWORD(punkSite[23].lpVtbl)) >= 1
    && (int)sub_1800AB084((__int64)punkSite) >= 1 )
  {
    v23 = 0LL;
    if ( HIDWORD(punkSite[23].lpVtbl) )
    {
      sub_180018090(&v23);
      v11 = sub_180204530(punkSite, &v23);
    }
    else
    {
      if ( !punkSite[10].lpVtbl
        || !HIDWORD(punkSite[24].lpVtbl)
        && ((__int64)punkSite[11].lpVtbl & 0x18000) == 0
        && LODWORD(punkSite[25].lpVtbl) )
      {
        sub_180018090(&v23);
        v4 = sub_1800BB58C(punkSite, &v23);
        v5 = punkSite;
        if ( v4 < 0 )
        {
          v6 = sub_18004AC58(punkSite);
          goto LABEL_12;
        }
LABEL_11:
        v6 = sub_1800BCC14(v5);
LABEL_12:
        v7 = v6;
LABEL_13:
        sub_1800AB36C(punkSite, v7);
        sub_180018090(&v23);
        goto LABEL_14;
      }
      v7 = sub_18004AC58(punkSite);
      if ( v7 != -2147023741 || HIDWORD(punkSite[23].lpVtbl) )
        goto LABEL_13;
      v12 = &pszStart;
      lpVtbl = &pszStart;
      if ( punkSite[31].lpVtbl )
        lpVtbl = (const WCHAR *)punkSite[31].lpVtbl;
      if ( !(unsigned int)sub_18005EB1C(lpVtbl) )
        goto LABEL_13;
      if ( punkSite[31].lpVtbl )
        v12 = (const WCHAR *)punkSite[31].lpVtbl;
      ExtensionW = PathFindExtensionW(v12);
      v15 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v15) )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( v15[v16] );
        v15 += v16 + 1;
        if ( !*v15 )
          goto LABEL_13;
      }
      v17 = punkSite[13].lpVtbl;
      if ( v17 )
      {
        if ( !StrCmpICW((LPCWSTR)v17, L"open") )
          goto LABEL_13;
      }
      sub_180018090(&v23);
      v11 = sub_1800BB58C(punkSite, &v23);
    }
    v7 = v11;
    if ( v11 < 0 )
      goto LABEL_13;
    v5 = punkSite;
    goto LABEL_11;
  }
LABEL_14:
  LODWORD(punkSite[26].lpVtbl) = 1;
  v8 = sub_1800AB30C(punkSite, 0LL);
  if ( v8 )
  {
    if ( v8 != 1223 && v8 != -2147483638 && ((__int64)punkSite[23].lpVtbl & 0x400) == 0 )
    {
      v18 = punkSite[17].lpVtbl;
      if ( !v18 || IsWindow((HWND)v18) )
      {
        if ( (unsigned __int8)sub_18011FD4C() )
        {
          v19 = punkSite[31].lpVtbl;
          if ( v8 > 0 )
            v8 = (unsigned __int16)v8 | 0x80070000;
          v20 = punkSite[17].lpVtbl;
          if ( BYTE4(punkSite[26].lpVtbl) || (v21 = sub_18028BAC4(punkSite), v22 = 0LL, !v21) )
            v22 = 1LL;
          SHExecuteErrorMessageBox(v22, v20, (unsigned int)v8, 0LL, v19);
        }
        BYTE5(punkSite[26].lpVtbl) = 1;
      }
    }
  }
  v9 = punkSite[27].lpVtbl;
  if ( v9 )
    SetEvent(v9);
  return sub_18001757C(&v24);
}
