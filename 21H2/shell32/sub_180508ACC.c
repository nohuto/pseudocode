/*
 * XREFs of sub_180508ACC @ 0x180508ACC
 * Callers:
 *     sub_180509ED0 @ 0x180509ED0 (sub_180509ED0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180508ACC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return UnInitThread(a1);
  }
  return result;
}
