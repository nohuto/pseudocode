/*
 * XREFs of NlsDestroyAnsiOemCodeHashNodes @ 0x1800F6320
 * Callers:
 *     NlsProcessInitialize @ 0x18004AA1C (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x1800F6370 (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800F2A5C (DestroyCPHashNode.c)
 */

BOOLEAN NlsDestroyAnsiOemCodeHashNodes()
{
  _QWORD *v0; // rcx
  BOOLEAN result; // al

  v0 = (_QWORD *)gpACPHashN;
  if ( gpOEMCPHashN != gpACPHashN )
  {
    DestroyCPHashNode((_QWORD *)gpOEMCPHashN);
    gpOEMCPHashN = 0LL;
    v0 = (_QWORD *)gpACPHashN;
  }
  result = DestroyCPHashNode(v0);
  gpACPHashN = 0LL;
  gpMACCPHashN = 0LL;
  return result;
}
