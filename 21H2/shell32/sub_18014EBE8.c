/*
 * XREFs of sub_18014EBE8 @ 0x18014EBE8
 * Callers:
 *     sub_18014EBBC @ 0x18014EBBC (sub_18014EBBC.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18014EBE8(__int64 a1, _WORD *a2)
{
  __int64 v2; // r8
  _WORD *result; // rax

  v2 = ((__int64)a2 - a1) >> 1;
  if ( v2 < 2 )
    return (_WORD *)a1;
  if ( (*(_DWORD *)a1 & 0xFFFFFFDF) - 3801153 < 0x1A )
    return (_WORD *)(a1 + 4);
  if ( *(_WORD *)a1 != 92 && *(_WORD *)a1 != 47 )
    return (_WORD *)a1;
  if ( v2 < 4
    || (result = (_WORD *)(a1 + 6), *(_WORD *)(a1 + 6) != 92) && *result != 47
    || v2 != 4 && (*(_WORD *)(a1 + 8) == 92 || *(_WORD *)(a1 + 8) == 47)
    || (*(_WORD *)(a1 + 2) != 92 && *(_WORD *)(a1 + 2) != 47 || *(_WORD *)(a1 + 4) != 63 && *(_WORD *)(a1 + 4) != 46)
    && (*(_WORD *)(a1 + 2) != 63 || *(_WORD *)(a1 + 4) != 63) )
  {
    if ( v2 >= 3
      && (*(_WORD *)(a1 + 2) == 92 || *(_WORD *)(a1 + 2) == 47)
      && *(_WORD *)(a1 + 4) != 92
      && *(_WORD *)(a1 + 4) != 47 )
    {
      for ( result = (_WORD *)(a1 + 6); result != a2 && *result != 92 && *result != 47; ++result )
        ;
      return result;
    }
    return (_WORD *)a1;
  }
  return result;
}
