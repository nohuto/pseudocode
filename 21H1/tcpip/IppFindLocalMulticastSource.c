/*
 * XREFs of IppFindLocalMulticastSource @ 0x1C01744FC
 * Callers:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C008DB94 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008DC08 (IppAddSourcesToMulticastGroup.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0174644 (IppMarkMulticastSourcesForQuery.c)
 * Callees:
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 */

_QWORD *__fastcall IppFindLocalMulticastSource(_QWORD *a1, const void *a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  size_t v6; // rsi

  v3 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    return 0LL;
  v6 = a3;
  while ( memcmp(v3 + 4, a2, v6) )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
      return 0LL;
  }
  return v3;
}
