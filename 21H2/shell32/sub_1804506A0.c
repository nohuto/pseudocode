/*
 * XREFs of sub_1804506A0 @ 0x1804506A0
 * Callers:
 *     sub_18015D8E0 @ 0x18015D8E0 (sub_18015D8E0.c)
 *     sub_18044D9B8 @ 0x18044D9B8 (sub_18044D9B8.c)
 *     sub_180455380 @ 0x180455380 (sub_180455380.c)
 * Callees:
 *     sub_18044D76C @ 0x18044D76C (sub_18044D76C.c)
 */

__int64 __fastcall sub_1804506A0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18044D76C((__int64 *)a1);
  return v1;
}
