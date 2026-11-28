/*
 * XREFs of sub_1804F30E0 @ 0x1804F30E0
 * Callers:
 *     sub_18015F110 @ 0x18015F110 (sub_18015F110.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804F30E0(__int64 a1)
{
  __int64 v1; // rax

  v1 = a1 - 72;
  if ( !a1 )
    v1 = 168LL;
  return (*(_DWORD *)v1 & 0x80) == 0;
}
