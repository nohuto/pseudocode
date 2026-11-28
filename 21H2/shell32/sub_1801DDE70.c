/*
 * XREFs of sub_1801DDE70 @ 0x1801DDE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_1801DDE70(__int64 a1, REGSAM a2, HKEY *phkResult)
{
  LSTATUS result; // eax
  HKEY v4; // rcx

  *phkResult = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
    return -2147024809;
  if ( a2 == 16 )
    return sub_1801DDEE0(a1 - 16, phkResult);
  v4 = *(HKEY *)(a1 + 16);
  if ( !v4 )
    return -2147418113;
  result = RegOpenKeyExW(v4, 0LL, 0, a2, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
