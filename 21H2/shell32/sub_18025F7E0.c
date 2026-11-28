/*
 * XREFs of sub_18025F7E0 @ 0x18025F7E0
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 *     sub_18025EEAC @ 0x18025EEAC (sub_18025EEAC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F9384 @ 0x1800F9384 (sub_1800F9384.c)
 *     sub_1800F9664 @ 0x1800F9664 (sub_1800F9664.c)
 *     sub_1800FA634 @ 0x1800FA634 (sub_1800FA634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18025F7E0(__int64 *a1, HICON *a2, unsigned int *a3, __int64 a4, unsigned int a5)
{
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned int *v10; // rbp
  _QWORD *v11; // rax
  __int64 v12; // rsi
  unsigned int *v13; // rax
  unsigned int v14; // ebp
  int v15; // eax
  const WCHAR *v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rax
  WCHAR pszMenu[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0;
  v8 = 0;
  v10 = a3;
  v11 = sub_1800F9384((LPCWSTR)(a4 + 4), a5);
  v12 = (__int64)v11;
  if ( v11 )
  {
    v13 = (unsigned int *)v11[70];
    if ( v13 )
    {
      if ( *(_WORD *)(a4 + 524) )
      {
        v14 = *v13;
        if ( *(_WORD *)(a4 + 524) != 64 || (v15 = StrToIntW((PCWSTR)(a4 + 526)), v8 = v15, v15 < 0) || v15 >= v14 )
        {
          v16 = *(const WCHAR **)(a4 + 1048);
          if ( v16 && !StrCmpICW(L"Setup", v16) )
            sub_1800FA634(v12, 0LL, 0xC8u, 0LL, 0LL);
          v8 = 0;
          if ( !v14 )
            goto LABEL_15;
          do
          {
            memset(pszMenu, 0, 0x208uLL);
            v17 = (__int64 *)sub_180040E20(*(_QWORD *)(v12 + 560), v8);
            sub_180092E30(pszMenu, 260LL, *v17);
            SHStripMneumonicW(pszMenu);
            if ( !lstrcmpiW((LPCWSTR)(a4 + 524), pszMenu) )
              break;
            if ( v14 == 1 )
              break;
            ++v8;
          }
          while ( v8 < v14 );
          if ( v8 >= v14 )
          {
LABEL_15:
            sub_1800F9664((_DWORD *)v12);
            *a1 = 0LL;
            return v7;
          }
        }
        v10 = a3;
      }
      if ( a2 )
      {
        v18 = sub_180040E20(*(_QWORD *)(v12 + 560), v8);
        *a2 = CopyIcon(*(HICON *)(v18 + 40));
      }
      *v10 = v8;
      v7 = 1;
      *a1 = v12;
    }
  }
  return v7;
}
