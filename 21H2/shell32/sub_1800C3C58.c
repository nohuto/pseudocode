/*
 * XREFs of sub_1800C3C58 @ 0x1800C3C58
 * Callers:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     sub_1801330E4 @ 0x1801330E4 (sub_1801330E4.c)
 *     sub_1801332E4 @ 0x1801332E4 (sub_1801332E4.c)
 *     sub_1801334B4 @ 0x1801334B4 (sub_1801334B4.c)
 *     sub_1801336A8 @ 0x1801336A8 (sub_1801336A8.c)
 *     sub_18013389C @ 0x18013389C (sub_18013389C.c)
 *     sub_180133A98 @ 0x180133A98 (sub_180133A98.c)
 *     sub_180133C94 @ 0x180133C94 (sub_180133C94.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800C3C58(void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}
