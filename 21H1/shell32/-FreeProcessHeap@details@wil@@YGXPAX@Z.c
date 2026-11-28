/*
 * XREFs of ?FreeProcessHeap@details@wil@@YGXPAX@Z @ 0x6996C2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall wil::details::FreeProcessHeap(wil::details *this, void *a2)
{
  HANDLE ProcessHeap; // eax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}
