/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1801057A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x1801057BC (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1LL;
}
