/*
 * XREFs of sub_18020F530 @ 0x18020F530
 * Callers:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18020F530(__int64 a1, __int16 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  _WORD *i; // rcx

  v2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  if ( v3 )
  {
    for ( i = (_WORD *)(a1 + 2 * v3); *i != a2; --i )
    {
      if ( !--v3 )
        return (_WORD *)v2;
    }
    return i + 1;
  }
  return (_WORD *)v2;
}
