/*
 * XREFs of StringCbLengthW @ 0x1800DE360
 * Callers:
 *     PerfpCreateQueryItem @ 0x1801183C4 (PerfpCreateQueryItem.c)
 *     PerfpEnumerateInstances @ 0x18011876C (PerfpEnumerateInstances.c)
 *     PerfpValidateCounter @ 0x1801194D8 (PerfpValidateCounter.c)
 *     PerfpValidateMachineName @ 0x18011978C (PerfpValidateMachineName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  size_t v5; // rax
  size_t i; // r8
  HRESULT v7; // ecx

  v3 = cbMax >> 1;
  v5 = 0LL;
  if ( psz && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    v7 = i == 0 ? 0x80070057 : 0;
    if ( i )
      v5 = v3 - i;
    else
      v5 = 0LL;
  }
  else
  {
    v7 = -2147024809;
  }
  if ( pcbLength )
  {
    if ( v7 < 0 )
      *pcbLength = 0LL;
    else
      *pcbLength = 2 * v5;
  }
  return v7;
}
