/*
 * XREFs of sub_18013BC58 @ 0x18013BC58
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F630 @ 0x18013F630 (sub_18013F630.c)
 */

__int64 __fastcall sub_18013BC58(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18013F630(a2 + 112);
  }
  return result;
}
