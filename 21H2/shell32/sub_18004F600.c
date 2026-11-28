/*
 * XREFs of sub_18004F600 @ 0x18004F600
 * Callers:
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     sub_18055CC10 @ 0x18055CC10 (sub_18055CC10.c)
 *     sub_18055DB60 @ 0x18055DB60 (sub_18055DB60.c)
 *     sub_18055E320 @ 0x18055E320 (sub_18055E320.c)
 *     sub_18055ED78 @ 0x18055ED78 (sub_18055ED78.c)
 *     sub_18055F6DC @ 0x18055F6DC (sub_18055F6DC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004F600(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(int *)(a1 + 16);
  result = 0LL;
  if ( (int)v1 > 0 )
  {
    _mm_lfence();
    result = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48 * v1 - 48);
    if ( result )
      ++*(_DWORD *)(result + 64);
  }
  return result;
}
