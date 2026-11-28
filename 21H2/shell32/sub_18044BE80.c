/*
 * XREFs of sub_18044BE80 @ 0x18044BE80
 * Callers:
 *     sub_18015D5A0 @ 0x18015D5A0 (sub_18015D5A0.c)
 *     sub_18044BF94 @ 0x18044BF94 (sub_18044BF94.c)
 * Callees:
 *     sub_18044BA40 @ 0x18044BA40 (sub_18044BA40.c)
 */

__int64 __fastcall sub_18044BE80(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18044BA40((__int64 *)a1);
  return v1;
}
