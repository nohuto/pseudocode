/*
 * XREFs of sub_1800C0440 @ 0x1800C0440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_18044D6A0 @ 0x18044D6A0 (sub_18044D6A0.c)
 */

__int64 __fastcall sub_1800C0440(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        volatile signed __int32 *lpMem)
{
  __int64 v6; // rdi

  if ( !lpMem )
    return 0LL;
  _InterlockedIncrement(lpMem + 36);
  v6 = sub_1800C04B0(lpMem, a1, a2, a3, a4);
  if ( _InterlockedExchangeAdd(lpMem + 36, 0xFFFFFFFF) == 1 )
    sub_18044D6A0((LPVOID)lpMem);
  return v6;
}
