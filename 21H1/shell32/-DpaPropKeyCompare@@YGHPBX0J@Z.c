/*
 * XREFs of ?DpaPropKeyCompare@@YGHPBX0J@Z @ 0x69BAADD0
 * Callers:
 *     <none>
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall DpaPropKeyCompare(void *p1, void *p2, LPARAM lParam)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 20;
  return memcmp(p1, p2, _FFFFFFFC);
}
