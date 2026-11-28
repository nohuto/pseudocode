/*
 * XREFs of bi_windup @ 0x1800F1AA4
 * Callers:
 *     copy_block @ 0x1800F08A4 (copy_block.c)
 *     _tr_flush_block @ 0x1800F094C (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

char __fastcall bi_windup(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 5908);
  if ( v1 <= 8 )
  {
    if ( v1 <= 0 )
      goto LABEL_4;
    LOBYTE(v1) = *(_BYTE *)(a1 + 5904);
  }
  else
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    LOBYTE(v1) = *(_BYTE *)(a1 + 5905);
  }
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v1;
LABEL_4:
  *(_WORD *)(a1 + 5904) = 0;
  *(_DWORD *)(a1 + 5908) = 0;
  return v1;
}
