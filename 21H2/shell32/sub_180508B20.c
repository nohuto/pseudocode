/*
 * XREFs of sub_180508B20 @ 0x180508B20
 * Callers:
 *     sub_180509EC4 @ 0x180509EC4 (sub_180509EC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180508B20(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return UnInitProcessPriv(&_ImageBase);
  }
  return result;
}
