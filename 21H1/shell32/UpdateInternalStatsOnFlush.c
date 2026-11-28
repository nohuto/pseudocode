/*
 * XREFs of UpdateInternalStatsOnFlush @ 0x69CC3A49
 * Callers:
 *     LookUpTableFlushComplete @ 0x6995814E (LookUpTableFlushComplete.c)
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D60 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTO.c)
 *     LookUpTableFlushPartial @ 0x69CC3918 (LookUpTableFlushPartial.c)
 * Callees:
 *     <none>
 */

int __fastcall UpdateInternalStatsOnFlush(_DWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  int result; // eax
  bool v4; // cf

  if ( a2 )
  {
    HIDWORD(v2) = a1[38];
    LODWORD(v2) = a1[39];
    if ( a1[42] > a2 || (result = v2 | HIDWORD(v2), !v2) )
      a1[42] = a2;
    if ( a1[41] < a2 )
      a1[41] = a2;
    a1[38] = HIDWORD(v2) + 1;
    v4 = __CFADD__(a2, a1[36]);
    a1[36] += a2;
    a1[39] = __CFADD__(HIDWORD(v2), 1) + (_DWORD)v2;
    a1[37] += v4;
  }
  return result;
}
