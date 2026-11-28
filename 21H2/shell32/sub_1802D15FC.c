/*
 * XREFs of sub_1802D15FC @ 0x1802D15FC
 * Callers:
 *     sub_1802D1030 @ 0x1802D1030 (sub_1802D1030.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1802D15FC(const WCHAR *a1, PSID *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ConvertStringSidToSidW(a1, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800B4744();
  return v3;
}
