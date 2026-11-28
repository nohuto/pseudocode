/*
 * XREFs of sub_18002D830 @ 0x18002D830
 * Callers:
 *     sub_18002D690 @ 0x18002D690 (sub_18002D690.c)
 *     sub_18002D720 @ 0x18002D720 (sub_18002D720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18002D830(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 8) || !*(_QWORD *)(a1 + 80) || *(_DWORD *)(a1 + 64) >= 0x2Eu )
    return 2147943623LL;
  return result;
}
