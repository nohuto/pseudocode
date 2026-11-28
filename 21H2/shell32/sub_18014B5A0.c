/*
 * XREFs of sub_18014B5A0 @ 0x18014B5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012428C @ 0x18012428C (sub_18012428C.c)
 */

__int64 __fastcall sub_18014B5A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    return sub_18012428C(*(_QWORD **)(a2 + 56));
  }
  return result;
}
