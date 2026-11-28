/*
 * XREFs of sub_1804DBFA0 @ 0x1804DBFA0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DDA74 @ 0x1804DDA74 (sub_1804DDA74.c)
 *     sub_1804DF840 @ 0x1804DF840 (sub_1804DF840.c)
 *     sub_1804DF8E4 @ 0x1804DF8E4 (sub_1804DF8E4.c)
 *     sub_1804DFB64 @ 0x1804DFB64 (sub_1804DFB64.c)
 */

__int64 __fastcall sub_1804DBFA0(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v5; // edi
  _WORD *i; // rcx
  WCHAR *v7; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v5 = 0;
  if ( (unsigned int)(*a2 - 1) <= 2 )
  {
    if ( *a2 == 2 )
    {
      for ( i = (_WORD *)(a1 + 2LL * (unsigned int)a2[2]); *i && (unsigned __int16)(*i - 48) <= 9u; ++i )
        ;
    }
    if ( (int)sub_1804DDA74((LPCWSTR)(a1 + 2LL * (unsigned int)a2[1]), pszPath) >= 0 )
    {
      v5 = 1;
      if ( !(unsigned int)sub_1804DF8E4(pszPath) )
      {
        v7 = (WCHAR *)(a3 + 48);
        if ( (int)sub_180092E30(v7, 260LL, (__int64)pszPath) >= 0 )
        {
          if ( (unsigned int)PathFileExistsAndAttributesW(v7, 0LL) )
          {
LABEL_13:
            sub_1804DFB64(v7);
            sub_1804DF840(v7);
            return v5;
          }
          if ( CreateDirectoryW(v7, 0LL) )
          {
            SHChangeNotify(8, 5u, v7, 0LL);
            goto LABEL_13;
          }
        }
        return 0;
      }
    }
  }
  return v5;
}
