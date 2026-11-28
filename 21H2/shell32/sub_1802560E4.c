/*
 * XREFs of sub_1802560E4 @ 0x1802560E4
 * Callers:
 *     ?dtor$1@?0???0_Pad@std@@QEAA@XZ@4HA_1 @ 0x1802B8E0E (-dtor$1@-0---0_Pad@std@@QEAA@XZ@4HA_1.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall sub_1802560E4(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return GlobalFree(v2);
}
