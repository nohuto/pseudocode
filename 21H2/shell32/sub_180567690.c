/*
 * XREFs of sub_180567690 @ 0x180567690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180567A98 @ 0x180567A98 (sub_180567A98.c)
 */

__int64 __fastcall sub_180567690(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v10; // r8

  v4 = 0;
  v5 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v10 = *(unsigned int *)(a1 + 112);
      *(_DWORD *)(a1 + 112) = v10 + 1;
      if ( (int)sub_180567A98(a1 - 8, 0LL, v10, a3) < 0 )
        break;
      a3 += 24LL;
      if ( ++v5 >= a2 )
        goto LABEL_6;
    }
    v4 = 1;
  }
LABEL_6:
  if ( a4 )
    *a4 = v5;
  return v4;
}
