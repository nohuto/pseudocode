/*
 * XREFs of sub_1800ACB00 @ 0x1800ACB00
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_18005EB1C @ 0x18005EB1C (sub_18005EB1C.c)
 *     sub_1800AB0F4 @ 0x1800AB0F4 (sub_1800AB0F4.c)
 *     sub_1800AE598 @ 0x1800AE598 (sub_1800AE598.c)
 *     sub_1800B0D38 @ 0x1800B0D38 (sub_1800B0D38.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FED98 @ 0x1801FED98 (sub_1801FED98.c)
 */

__int64 __fastcall sub_1800ACB00(__int64 a1, _WORD *a2)
{
  LPCWSTR *v2; // rbx
  int v3; // edi
  int v5; // eax
  WCHAR *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v10[14]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR v11; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( a2 && *a2 )
  {
    v2 = (LPCWSTR *)(a1 + 240);
    if ( (*(_DWORD *)(a1 + 184) & 0x200) != 0 )
    {
      v3 = sub_1801FED98(a2, a1 + 240);
      if ( v3 < 0 )
      {
        v7 = 731LL;
        goto LABEL_19;
      }
    }
    else
    {
      v3 = sub_180056A58((void **)(a1 + 240), (__int64)a2);
      if ( v3 < 0 )
      {
        v7 = 735LL;
        goto LABEL_19;
      }
    }
    if ( PathIsDirectoryW(*v2) && StrCmpICW(*v2, L".\\") )
    {
      if ( (unsigned int)sub_18005EB1C(*v2) )
        return 0LL;
      v11 = *v2;
      v10[0] = off_1805C9608;
      v10[1] = &v11;
      v10[13] = v10;
      v5 = sub_1800AE598(v2, v9);
      v3 = v5;
      if ( v5 < 0 )
      {
        v7 = 754LL;
        goto LABEL_19;
      }
LABEL_3:
      if ( !PathIsDirectoryW(*v2) )
      {
        GetWindowsDirectoryW(Buffer, 0x104u);
        sub_180056A58((void **)v2, (__int64)Buffer);
      }
      return 0LL;
    }
    if ( PathGetDriveNumberW(*v2) >= 0 )
    {
      v6 = (WCHAR *)sub_1800AB0F4(v2, &v8);
      PathStripToRootW(v6);
      goto LABEL_3;
    }
    v3 = sub_1800B0D38(v2);
    if ( v3 >= 0 )
      goto LABEL_3;
    v7 = 748LL;
  }
  else
  {
    v2 = (LPCWSTR *)(a1 + 240);
    v3 = sub_1800B0D38(a1 + 240);
    if ( v3 >= 0 )
      goto LABEL_3;
    v7 = 763LL;
  }
LABEL_19:
  sub_1800D1940(
    retaddr,
    v7,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (unsigned int)v3);
  return (unsigned int)v3;
}
