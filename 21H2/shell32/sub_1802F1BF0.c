/*
 * XREFs of sub_1802F1BF0 @ 0x1802F1BF0
 * Callers:
 *     sub_180157E20 @ 0x180157E20 (sub_180157E20.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1802F1BF0(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 112) )
    return *(_QWORD *)(a1 + 104) == 0LL;
  return result;
}
