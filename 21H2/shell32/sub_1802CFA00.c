/*
 * XREFs of sub_1802CFA00 @ 0x1802CFA00
 * Callers:
 *     sub_1802CFAB8 @ 0x1802CFAB8 (sub_1802CFAB8.c)
 *     sub_1802CFBE0 @ 0x1802CFBE0 (sub_1802CFBE0.c)
 *     sub_1804791C4 @ 0x1804791C4 (sub_1804791C4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1802CFA00(LPVOID *ppv)
{
  HRESULT Instance; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( *ppv )
    return 0LL;
  Instance = CoCreateInstance(&stru_180625C40, 0LL, 1u, &stru_18061D4C0, ppv);
  v2 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 148, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", Instance);
  return v2;
}
