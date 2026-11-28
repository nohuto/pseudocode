/*
 * XREFs of sub_180546B08 @ 0x180546B08
 * Callers:
 *     sub_18003FE40 @ 0x18003FE40 (sub_18003FE40.c)
 *     sub_1800402D0 @ 0x1800402D0 (sub_1800402D0.c)
 * Callees:
 *     sub_180546758 @ 0x180546758 (sub_180546758.c)
 */

void __fastcall sub_180546B08(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    sub_180546758((__int64)lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
