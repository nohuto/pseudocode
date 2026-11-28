/*
 * XREFs of sub_180202954 @ 0x180202954
 * Callers:
 *     <none>
 * Callees:
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 */

__int64 __fastcall sub_180202954(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180124270(*(_QWORD **)(a2 + 48));
  }
  return result;
}
