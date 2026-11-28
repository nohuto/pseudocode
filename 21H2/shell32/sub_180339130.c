/*
 * XREFs of sub_180339130 @ 0x180339130
 * Callers:
 *     sub_180338944 @ 0x180338944 (sub_180338944.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180339130(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 12) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
