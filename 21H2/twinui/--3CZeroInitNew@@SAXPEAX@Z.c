/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x18000DDE4
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000DD44 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18000E170 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180303FF0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180321B60 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
