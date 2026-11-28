/*
 * XREFs of ?IsAnimatingNewTile@COperationStatusTile@@UAGJPA_N@Z @ 0x69971B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::IsAnimatingNewTile(COperationStatusTile *this, bool *a2)
{
  *a2 = *((_BYTE *)this + 388);
  return 0;
}
