/*
 * XREFs of sub_1802BE4F6 @ 0x1802BE4F6
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BEC58 @ 0x1802BEC58 (sub_1802BEC58.c)
 */

__int64 __fastcall sub_1802BE4F6(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1802BEC58(*(_QWORD *)(a2 + 80));
  }
  return result;
}
