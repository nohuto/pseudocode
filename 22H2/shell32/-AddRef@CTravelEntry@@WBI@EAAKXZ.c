/*
 * XREFs of ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x1801535C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 24));
}
