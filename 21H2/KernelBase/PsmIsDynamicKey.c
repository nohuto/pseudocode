/*
 * XREFs of PsmIsDynamicKey @ 0x18007E950
 * Callers:
 *     PsmIsChildKey @ 0x180100330 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
