/*
 * XREFs of sub_180546B48 @ 0x180546B48
 * Callers:
 *     sub_180546CDC @ 0x180546CDC (sub_180546CDC.c)
 *     sub_180546E70 @ 0x180546E70 (sub_180546E70.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180546B48(__int64 a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 16));
  }
}
