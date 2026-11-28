/*
 * XREFs of sub_1804DCA40 @ 0x1804DCA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DDA74 @ 0x1804DDA74 (sub_1804DDA74.c)
 *     sub_1804DF840 @ 0x1804DF840 (sub_1804DF840.c)
 *     sub_1804DF8E4 @ 0x1804DF8E4 (sub_1804DF8E4.c)
 *     sub_1804DFB64 @ 0x1804DFB64 (sub_1804DFB64.c)
 */

__int64 __fastcall sub_1804DCA40(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v7; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  if ( (unsigned int)(*a2 - 2) <= 1
    && (int)sub_1804DDA74((LPCWSTR)(a1 + 2LL * (unsigned int)a2[1]), pszPath) >= 0
    && (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    v7 = StrToIntW((PCWSTR)(a1 + 2LL * (unsigned int)a2[2]));
    if ( (v7 == 1 || v7 > 3 && (v7 <= 5 || v7 == 8)) && (unsigned int)sub_1804DF8E4(pszPath) )
      return 1;
    if ( (int)sub_180092E30((_WORD *)(a3 + 48), 260LL, (__int64)pszPath) >= 0 )
    {
      sub_1804DF840(a3 + 48);
      sub_1804DFB64((PCWSTR)(a3 + 48));
      return 1;
    }
  }
  return v3;
}
