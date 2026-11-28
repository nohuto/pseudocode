/*
 * XREFs of sub_180297374 @ 0x180297374
 * Callers:
 *     sub_1802973B0 @ 0x1802973B0 (sub_1802973B0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180297374(__int64 a1, UINT a2, WCHAR *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !LoadStringW(hInstance, a2, a3, 256) )
    return (unsigned int)sub_1800B4744();
  return v3;
}
