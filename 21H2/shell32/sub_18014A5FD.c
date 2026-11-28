/*
 * XREFs of sub_18014A5FD @ 0x18014A5FD
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012428C @ 0x18012428C (sub_18012428C.c)
 */

__int64 __fastcall sub_18014A5FD(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return sub_18012428C(*(_QWORD **)(a2 + 48));
  }
  return result;
}
