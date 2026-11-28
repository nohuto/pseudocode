/*
 * XREFs of sub_180127510 @ 0x180127510
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180127510(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return (unsigned int)_InterlockedExchange(&dword_180703AD0, 0);
  }
  return result;
}
