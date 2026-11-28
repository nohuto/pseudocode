/*
 * XREFs of sub_18047417C @ 0x18047417C
 * Callers:
 *     sub_180474C00 @ 0x180474C00 (sub_180474C00.c)
 * Callees:
 *     sub_180474354 @ 0x180474354 (sub_180474354.c)
 */

__int64 __fastcall sub_18047417C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_180474354();
  }
  return result;
}
