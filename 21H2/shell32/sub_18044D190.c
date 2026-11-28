/*
 * XREFs of sub_18044D190 @ 0x18044D190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

void __fastcall sub_18044D190(__int64 *a1)
{
  char *v1; // rbx

  v1 = (char *)(a1 + 2);
  if ( a1[2] )
  {
    sub_180035558(a1 + 2);
    *((_DWORD *)v1 + 2) = -1;
  }
}
