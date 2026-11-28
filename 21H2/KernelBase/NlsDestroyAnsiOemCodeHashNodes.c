/*
 * XREFs of NlsDestroyAnsiOemCodeHashNodes @ 0x1800F67E0
 * Callers:
 *     NlsProcessInitialize @ 0x18004AA2C (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x1800F6830 (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800F2F1C (DestroyCPHashNode.c)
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
