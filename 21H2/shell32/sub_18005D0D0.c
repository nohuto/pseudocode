/*
 * XREFs of sub_18005D0D0 @ 0x18005D0D0
 * Callers:
 *     sub_18005CE50 @ 0x18005CE50 (sub_18005CE50.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     sub_18050FF6C @ 0x18050FF6C (sub_18050FF6C.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 *     sub_180510934 @ 0x180510934 (sub_180510934.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 *     sub_180510B7C @ 0x180510B7C (sub_180510B7C.c)
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005D0D0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 || (*(_BYTE *)(a1 + 80) & 6) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 80) & 4) != 0 && off_1806FF1E0 )
    {
      result = off_1806FF1E0();
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 80) &= ~4u;
    }
    else
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, __int64))off_1806FF1D8[0])(a1, 72LL, a4);
    }
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 80) &= ~2u;
  }
  return result;
}
