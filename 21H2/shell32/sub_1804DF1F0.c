/*
 * XREFs of sub_1804DF1F0 @ 0x1804DF1F0
 * Callers:
 *     sub_1804DDDE8 @ 0x1804DDDE8 (sub_1804DDDE8.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800EF5DC @ 0x1800EF5DC (sub_1800EF5DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

LPITEMIDLIST __fastcall sub_1804DF1F0(int a1, __int64 a2, _DWORD *a3, __int64 a4, _QWORD *a5)
{
  LPITEMIDLIST v5; // rsi
  __int64 v6; // rcx
  __int64 v9; // r8
  const WCHAR *v10; // rbx
  unsigned __int16 *v11; // rdi
  PWSTR v12; // rax
  unsigned int v13; // ebp
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rbx
  __int64 v16; // rdx
  LPITEMIDLIST v17; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = 0LL;
  v6 = (unsigned int)(a1 + 1);
  if ( *a3 < (unsigned int)v6 )
    return 0LL;
  _mm_lfence();
  v9 = a2 + 2LL * (unsigned int)a3[v6];
  if ( *(_WORD *)v9 == 58 )
  {
    v10 = (const WCHAR *)(v9 + 2);
    v11 = (unsigned __int16 *)StrToIntW((PCWSTR)(v9 + 2));
    v12 = StrChrW_0(v10, 0x3Au);
    if ( v12 )
    {
      v13 = StrToIntW(v12 + 1);
      v14 = (unsigned __int16 *)SHCORE_184(v11, v13);
      v15 = v14;
      if ( v14 )
      {
        v5 = (LPITEMIDLIST)SHELL32_20(v14);
        SHCORE_186(v15);
      }
      SHCORE_187(v11, v13);
    }
    else if ( v11 )
    {
      v5 = (LPITEMIDLIST)SHELL32_20(v11);
      *a5 = v11;
    }
  }
  else if ( (int)sub_180092E30(pszPath, 260LL, v9) >= 0 )
  {
    if ( !PathIsURLW(pszPath) )
      sub_1800EF5DC(pszPath, v16, 0LL, 1);
    v17 = 0LL;
    sub_180296DD8(pszPath, v16, 2, &v17, 0LL);
    v5 = v17;
    if ( !v17 && a4 )
    {
      *(_DWORD *)a4 = 30310;
      sub_180092E30((_WORD *)(a4 + 4), 260LL, (__int64)pszPath);
    }
  }
  return v5;
}
