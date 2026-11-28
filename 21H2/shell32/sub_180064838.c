/*
 * XREFs of sub_180064838 @ 0x180064838
 * Callers:
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180206944 @ 0x180206944 (sub_180206944.c)
 */

__int64 __fastcall sub_180064838(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rdi

  v2 = *a1;
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        sub_180206944(v4 + 2);
        result = sub_18011498C((LPVOID)v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
