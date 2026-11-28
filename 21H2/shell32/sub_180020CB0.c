/*
 * XREFs of sub_180020CB0 @ 0x180020CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026AD4 @ 0x180026AD4 (sub_180026AD4.c)
 */

__int64 __fastcall sub_180020CB0(_BYTE *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_180026AD4(a1 + 168, a1 + 32);
  return result;
}
