/*
 * XREFs of sub_180164CCF @ 0x180164CCF
 * Callers:
 *     <none>
 * Callees:
 *     sub_180200208 @ 0x180200208 (sub_180200208.c)
 */

__int64 __fastcall sub_180164CCF(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180200208(*(_QWORD *)(a2 + 40));
  }
  return result;
}
