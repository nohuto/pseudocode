/*
 * XREFs of NtfsCheckInstanceNumber @ 0x1C0050E5C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02524EC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckInstanceNumber(__int64 a1, __int16 a2)
{
  __int64 v2; // r8
  unsigned __int16 i; // r9
  char result; // al

  v2 = *(unsigned __int16 *)(a1 + 338);
  if ( (unsigned __int16)v2 >= 0xA9u )
    return 0;
  for ( i = 0; i < (unsigned __int16)v2; ++i )
  {
    if ( *(_WORD *)(a1 + 2LL * i) == a2 )
      return 0;
  }
  *(_WORD *)(a1 + 2 * v2) = a2;
  result = 1;
  *(_WORD *)(a1 + 338) = v2 + 1;
  return result;
}
