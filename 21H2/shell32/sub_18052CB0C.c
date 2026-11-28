/*
 * XREFs of sub_18052CB0C @ 0x18052CB0C
 * Callers:
 *     sub_1803D72CC @ 0x1803D72CC (sub_1803D72CC.c)
 *     SHELL32_883 @ 0x18052CC80 (SHELL32_883.c)
 * Callees:
 *     sub_1800F47BC @ 0x1800F47BC (sub_1800F47BC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18052CA5C @ 0x18052CA5C (sub_18052CA5C.c)
 */

__int64 __fastcall sub_18052CB0C(WCHAR *a1, WCHAR *a2, DWORD *a3, int a4)
{
  _BYTE *v4; // rsi
  unsigned int v8; // r12d
  DWORD v9; // r14d
  HRESULT v10; // edi
  WCHAR *v12; // rax
  _BYTE *v13; // rcx
  char v14; // dl
  DWORD v15; // eax
  _BYTE hMem[2096]; // [rsp+20h] [rbp-878h] BYREF

  v4 = hMem;
  if ( !a1 || !a2 )
  {
    if ( a3 )
      *a3 = 0;
    return 2147500037LL;
  }
  if ( !a3 )
    return 2147500037LL;
  v8 = *a3;
  v9 = 2084;
  v10 = UrlUnescapeW(a1, a2, a3, 0);
  if ( v10 >= 0 )
  {
    if ( a4 && (unsigned int)sub_18052CA5C(a2, v8) )
    {
      if ( *a3 > 0x824 )
      {
        v4 = LocalAlloc(0x40u, *a3 + 1);
        if ( !v4 )
        {
          *a3 = 0;
          return 2147942414LL;
        }
        v9 = *a3;
      }
      v12 = a2;
      v13 = v4;
      while ( 1 )
      {
        v14 = *(_BYTE *)v12;
        if ( !*(_BYTE *)v12 && !*((_BYTE *)v12 + 1) )
          break;
        if ( v9 <= 1 )
          break;
        if ( v14 )
        {
          *v13++ = v14;
          --v9;
        }
        v12 = (WCHAR *)((char *)v12 + 1);
      }
      *v13 = 0;
      v15 = SHCORE_150(65001LL, v4, a2, v8);
      if ( v15 )
      {
        v10 = 0;
        *a3 = v15;
      }
      if ( v4 != hMem )
        LocalFree(v4);
    }
    else
    {
      v10 = 0;
    }
    sub_1800F47BC(a2, v8);
  }
  return (unsigned int)v10;
}
