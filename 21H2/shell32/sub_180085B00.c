/*
 * XREFs of sub_180085B00 @ 0x180085B00
 * Callers:
 *     sub_180085890 @ 0x180085890 (sub_180085890.c)
 *     sub_1802A8090 @ 0x1802A8090 (sub_1802A8090.c)
 *     sub_1805494B0 @ 0x1805494B0 (sub_1805494B0.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 */

void __fastcall sub_180085B00(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+20h] [rbp-18h] BYREF

  sub_18003C710(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
