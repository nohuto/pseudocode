/*
 * XREFs of sub_1803D0C38 @ 0x1803D0C38
 * Callers:
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_1800E3AA8 @ 0x1800E3AA8 (sub_1800E3AA8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
PWSTR __fastcall sub_1803D0C38(__int64 a1, int a2)
{
  PWSTR *v4; // rsi
  int v5; // edi
  PWSTR v6; // rbx
  PWSTR v7; // rbx
  __int64 v8; // rbx
  PWSTR v9; // rax
  const WCHAR *v10; // r15
  PWSTR v11; // rbx
  int v12; // eax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  const WCHAR *v15; // r14
  __int64 v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  char *v20; // rcx
  __int64 v21; // rdx
  signed __int64 v22; // rax
  __int16 v23; // r9
  char *v24; // rax
  __int64 v25; // r8
  PCWSTR v27; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz1[64]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v29[2088]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = (PWSTR *)(a1 + 1152);
  v5 = 0;
  if ( *(_QWORD *)(a1 + 1152) )
  {
    memset(v29, 0, 0x1048uLL);
    if ( sub_1800546DC(HKEY_CURRENT_USER, (const WCHAR *)(a1 + 600), L"QuickComplete", 2u, psz1, 0x40u) < 0 )
      sub_180092E30(psz1, 64LL, a1 + 80);
    StrTrimW(*v4, L" ");
    if ( !StrStrIW_0(*v4, L"://") )
    {
      v6 = StrStrIW_0(psz1, L"://");
      if ( !v6 || !StrChrIW_0(*v4, 0x2Eu) || (int)sub_1800C6D7C(v29, 2084LL, (__int64)psz1, v6 - psz1 + 3) < 0 )
      {
        v7 = StrStrIW_0(psz1, L"%s");
        if ( v7 )
        {
          v8 = v7 - psz1;
          if ( StrCmpNIW_0(psz1, *v4, v8) )
            sub_1800C6D7C(v29, 2084LL, (__int64)psz1, (int)v8);
        }
      }
    }
    sub_1800AF960(v29, 2084LL, (__int64)*v4);
    v9 = StrStrIW_0(psz1, L"%s");
    if ( v9 )
    {
      v10 = v9 + 2;
      v11 = StrStrIW_0(*v4, v9 + 2);
      if ( !v11 || v11[lstrlenW(v10)] && v11[lstrlenW(v10)] != 92 && v11[lstrlenW(v10)] != 47 )
      {
        v27 = 0LL;
        v12 = sub_18004C924(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
                L"ShiftQuickCompleteSuffix",
                2u,
                (LPVOID *)&v27);
        v13 = (WCHAR *)v27;
        if ( v12 < 0
          || (v14 = StrStrIW_0(*v4, v27), (v15 = v14) == 0LL)
          || v14[lstrlenW(v14)] && v15[lstrlenW(v15)] != 92 && v15[lstrlenW(v15)] != 47 )
        {
          if ( a2 && v13 )
          {
            v16 = 2084LL;
            v17 = v29;
            do
            {
              if ( !*v17 )
                break;
              ++v17;
              --v16;
            }
            while ( v16 );
            if ( v16 )
              v18 = 2084 - v16;
            else
              v18 = 0LL;
            if ( v16 )
            {
              v19 = 2084 - v18;
              v20 = (char *)&v29[v18];
              if ( v18 != 2084 )
              {
                v21 = 2147483646LL;
                v22 = (char *)L"." - v20;
                do
                {
                  if ( !v21 )
                    break;
                  v23 = *(_WORD *)&v20[v22];
                  if ( !v23 )
                    break;
                  *(_WORD *)v20 = v23;
                  v20 += 2;
                  --v21;
                  --v19;
                }
                while ( v19 );
              }
              v24 = v20 - 2;
              if ( v19 )
                v24 = v20;
              *(_WORD *)v24 = 0;
            }
            v25 = (__int64)v13;
          }
          else
          {
            v25 = (__int64)v10;
          }
          sub_1800AF960(v29, 2084LL, v25);
        }
        CoTaskMemFree(v13);
      }
    }
    if ( v29[0] )
    {
      sub_1800E3AA8((volatile __int64 *)v4, (__int64)v29);
      if ( *v4 )
        v5 = lstrlenW(*v4) + 1;
      *(_DWORD *)(a1 + 1160) = v5;
    }
  }
  return *v4;
}
