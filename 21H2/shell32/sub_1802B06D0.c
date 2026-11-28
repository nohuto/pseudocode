/*
 * XREFs of sub_1802B06D0 @ 0x1802B06D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B35D8 @ 0x1802B35D8 (sub_1802B35D8.c)
 */

void *__fastcall sub_1802B06D0(__int64 a1, _DWORD *a2)
{
  void *v4; // rcx

  if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
  {
    v4 = &unk_180657A20;
    *a2 = 5;
  }
  else if ( (unsigned int)sub_1802B35D8() )
  {
    v4 = &unk_1806579F0;
    if ( (*(_DWORD *)(a1 + 96) & 4) == 0 )
      v4 = &unk_180657A08;
    *a2 = 6 - ((*(_DWORD *)(a1 + 96) & 4) != 0);
  }
  else
  {
    v4 = &unk_180657A38;
    *a2 = 13;
  }
  return v4;
}
