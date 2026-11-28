/*
 * XREFs of sub_1800CC0C4 @ 0x1800CC0C4
 * Callers:
 *     sub_1800CBFB4 @ 0x1800CBFB4 (sub_1800CBFB4.c)
 * Callees:
 *     sub_18006B5D8 @ 0x18006B5D8 (sub_18006B5D8.c)
 *     sub_1800CC240 @ 0x1800CC240 (sub_1800CC240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

HLOCAL *__fastcall sub_1800CC0C4(_DWORD *a1)
{
  HLOCAL *v2; // rax
  HLOCAL *v3; // rbx
  int v4; // edi
  HKEY v5; // rax
  HKEY v6; // rsi
  LSTATUS v7; // eax
  DWORD v8; // ecx
  bool v9; // zf
  unsigned int v10; // eax
  HLOCAL pvData; // rax
  _OWORD *v12; // rax
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HLOCAL *)sub_180114470(16LL, &unk_180704D38);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    return 0LL;
  v4 = 0;
  LODWORD(v5) = PathIsRootW_0((LPCWSTR)1);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHQueryValueExW(v5, L"ShellState", 0LL, 0LL, 0LL, &pcbData);
    v8 = pcbData;
    v9 = v7 == 0;
    v10 = 36;
    if ( !v9 )
      v8 = 0;
    pcbData = v8;
    if ( v8 > 0x24 )
      v10 = v8;
    pvData = LocalAlloc(0x40u, v10);
    v3[1] = pvData;
    if ( pvData && !SHQueryValueExW(v6, L"ShellState", 0LL, 0LL, pvData, &pcbData) && *(_DWORD *)v3[1] == pcbData )
      v4 = 1;
    RegCloseKey(v6);
  }
  v12 = v3[1];
  if ( !v12 )
  {
    sub_18006B5D8(v3);
    return 0LL;
  }
  if ( !v4 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    *((_DWORD *)v12 + 8) = 0;
  }
  *a1 = sub_1800CC240(v3);
  return v3;
}
