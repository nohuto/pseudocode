/*
 * XREFs of sub_18034ABF0 @ 0x18034ABF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18034ABF0(__int64 a1, __int64 a2)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( word_180701B9C == *(_WORD *)a2 )
    return (*(_BYTE *)(a2 + 24) & 1) == 0;
  return result;
}
