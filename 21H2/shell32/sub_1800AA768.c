/*
 * XREFs of sub_1800AA768 @ 0x1800AA768
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 *     sub_1800EF0C0 @ 0x1800EF0C0 (sub_1800EF0C0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_1800AB36C @ 0x1800AB36C (sub_1800AB36C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_18010F45C @ 0x18010F45C (sub_18010F45C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AA768(__int64 a1, int a2)
{
  ITEMIDLIST **v3; // r14
  ITEMIDLIST *v4; // rcx
  unsigned int v6; // edi
  const WCHAR **v7; // rbp
  const WCHAR *v8; // rcx
  HRESULT v9; // eax
  unsigned int v11; // ecx
  bool v12; // zf
  _DWORD *v13; // rsi
  int v14; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v3 = (ITEMIDLIST **)(a1 + 80);
  v4 = *(ITEMIDLIST **)(a1 + 80);
  v6 = 2;
  v7 = (const WCHAR **)(a1 + 248);
  if ( v4 )
  {
    v12 = *v7 == 0LL;
    v13 = (_DWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 88) = 1078034432;
    if ( v12 )
    {
      sub_1800AF488(a1 + 248, 0LL);
      if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(a1 + 80), SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)(a1 + 248)) < 0 )
        goto LABEL_18;
      v14 = sub_18008AEDC(*v3, 0, 0LL, 0, (int *)(a1 + 88));
      if ( v14 < 0 )
        goto LABEL_18;
      if ( (*v13 & 0x400000) == 0 )
        sub_1800AF488(v7, 0LL);
    }
    else
    {
      v14 = sub_18008AEDC(v4, 0, 0LL, 0, (int *)(a1 + 88));
    }
    if ( v14 >= 0 )
      return v6;
LABEL_18:
    *v13 = 0;
    return v6;
  }
  sub_1800AA3DC(a1, (__int64 *)&pbc, a2);
  v8 = &pszStart;
  if ( *v7 )
    v8 = *v7;
  v9 = SHParseDisplayName(v8, pbc, v3, 0x40418000u, (SFGAOF *)(a1 + 88));
  if ( v9 >= 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 192) || a2 && *(_DWORD *)(a1 + 196) )
    goto LABEL_20;
  if ( (unsigned int)sub_18010F45C((unsigned int)v9) )
  {
    sub_1800AB36C(a1, v11);
    goto LABEL_21;
  }
  if ( a2 )
  {
LABEL_20:
    *(_DWORD *)(a1 + 208) = 1;
    *(_DWORD *)(a1 + 168) = 2;
LABEL_21:
    v6 = 0;
  }
LABEL_5:
  sub_180018090((__int64 *)&pbc);
  return v6;
}
