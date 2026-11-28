/*
 * XREFs of sub_1804ED310 @ 0x1804ED310
 * Callers:
 *     sub_1804EBE7C @ 0x1804EBE7C (sub_1804EBE7C.c)
 *     sub_1804EC208 @ 0x1804EC208 (sub_1804EC208.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804ED310(HKEY a1, const WCHAR *a2, WCHAR *a3, UINT a4)
{
  unsigned int v6; // ebx
  WCHAR pszSource[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147467259;
  if ( !sub_1800546DC(a1, 0LL, a2, 2u, pszSource, 0x104u) && pszSource[0] == 64 )
    return (unsigned int)SHLoadIndirectString(pszSource, a3, a4, 0LL);
  return v6;
}
