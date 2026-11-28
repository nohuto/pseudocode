/*
 * XREFs of ?_ResetHeaderDefinition@OperationTileHeader@@AAEXXZ @ 0x69C2F293
 * Callers:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AAEJI@Z @ 0x69C2EF68 (-_InitializeHeaderStructure@OperationTileHeader@@AAEJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall OperationTileHeader::_ResetHeaderDefinition(OperationTileHeader *this)
{
  void **v1; // esi
  int v2; // edi
  HANDLE ProcessHeap; // eax
  void *v4; // [esp-4h] [ebp-Ch]

  v1 = (void **)((char *)this + 160);
  v2 = 5;
  do
  {
    *(v1 - 1) = 0;
    if ( *v1 )
    {
      v4 = *v1;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v4);
    }
    *v1 = 0;
    v1 += 2;
    --v2;
  }
  while ( v2 );
}
