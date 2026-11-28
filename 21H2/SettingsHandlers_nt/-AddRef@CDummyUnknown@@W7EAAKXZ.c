/*
 * XREFs of ?AddRef@CDummyUnknown@@W7EAAKXZ @ 0x1801BB4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDummyUnknown::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
