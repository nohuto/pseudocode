/*
 * XREFs of sub_18000F55C @ 0x18000F55C
 * Callers:
 *     sub_18000F490 @ 0x18000F490 (sub_18000F490.c)
 *     sub_18000F4CC @ 0x18000F4CC (sub_18000F4CC.c)
 * Callees:
 *     <none>
 */

bool sub_18000F55C()
{
  int v0; // ebx

  v0 = SHCORE_130(9LL);
  return v0 != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
