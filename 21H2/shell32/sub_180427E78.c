/*
 * XREFs of sub_180427E78 @ 0x180427E78
 * Callers:
 *     sub_180425DD0 @ 0x180425DD0 (sub_180425DD0.c)
 *     sub_180425FE0 @ 0x180425FE0 (sub_180425FE0.c)
 *     sub_180426560 @ 0x180426560 (sub_180426560.c)
 * Callees:
 *     sub_180365794 @ 0x180365794 (sub_180365794.c)
 */

HRESULT __fastcall sub_180427E78(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  HRESULT result; // eax

  v2 = (__int64 *)(a1 + 80);
  result = PSCreateMemoryPropertyStore(&stru_18061F1D8, (void **)(a1 + 80));
  if ( result >= 0 )
    return sub_180365794(*v2, a2);
  return result;
}
