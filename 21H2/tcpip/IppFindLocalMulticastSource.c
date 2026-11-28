/*
 * XREFs of IppFindLocalMulticastSource @ 0x1C017438C
 * Callers:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C00992C0 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0099334 (IppAddSourcesToMulticastGroup.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C01744D4 (IppMarkMulticastSourcesForQuery.c)
 * Callees:
 *     memcmp @ 0x1C00AA510 (memcmp.c)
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
