/*
 * XREFs of ?AddRef@CACLMRU@@W3AGKXZ @ 0x699AF8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMRU::AddRef(int a1)
{
  return CACLMRU::AddRef((CACLMRU *)(a1 - 4));
}
