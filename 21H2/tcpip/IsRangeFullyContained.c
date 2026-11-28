/*
 * XREFs of IsRangeFullyContained @ 0x1C01403AC
 * Callers:
 *     FindPermittedPorts @ 0x1C002C678 (FindPermittedPorts.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C014024C (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsRangeFullyContained(__int64 a1, __m128i *a2)
{
  char v2; // r8
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // ax

  v2 = 0;
  v3 = *(_WORD *)(a1 + 8);
  if ( (unsigned __int16)_mm_extract_epi16(*a2, 4) <= v3 && (unsigned __int16)a2[1].m128i_i64[1] >= v3 )
  {
    v4 = *(_WORD *)(a1 + 24);
    if ( (unsigned __int16)_mm_extract_epi16(*a2, 4) <= v4 )
      return (unsigned __int16)a2[1].m128i_i64[1] >= v4;
  }
  return v2;
}
