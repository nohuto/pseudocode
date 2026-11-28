/*
 * XREFs of sub_18037DE20 @ 0x18037DE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037C6E4 @ 0x18037C6E4 (sub_18037C6E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037DE20(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1800B8AC0(0xD8uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_18037C6E4((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
