/*
 * XREFs of sub_1800D16C0 @ 0x1800D16C0
 * Callers:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_180589A28 @ 0x180589A28 (sub_180589A28.c)
 *     sub_18058ACC0 @ 0x18058ACC0 (sub_18058ACC0.c)
 * Callees:
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 */

__int64 __fastcall sub_1800D16C0(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( result )
  {
    if ( *(_BYTE *)(result + 592) )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      sub_180589E08(result);
      return 0LL;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)result);
    }
  }
  return result;
}
