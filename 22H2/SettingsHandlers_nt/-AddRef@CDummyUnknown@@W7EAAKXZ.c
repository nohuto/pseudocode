/*
 * XREFs of ?AddRef@CDummyUnknown@@W7EAAKXZ @ 0x1801BA710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDummyUnknown::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
