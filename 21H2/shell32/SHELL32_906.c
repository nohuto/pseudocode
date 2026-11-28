/*
 * XREFs of SHELL32_906 @ 0x180034600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SHELL32_906()
{
  unsigned int *v0; // rax

  v0 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
  return sub_1800351D0(*v0, 0LL);
}
