/*
 * XREFs of sub_1800DC710 @ 0x1800DC710
 * Callers:
 *     sub_1801DDBAC @ 0x1801DDBAC (sub_1801DDBAC.c)
 *     sub_1801DEC04 @ 0x1801DEC04 (sub_1801DEC04.c)
 * Callees:
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 */

bool __fastcall sub_1800DC710(RTL_SRWLOCK *a1)
{
  __int64 v2; // rdi
  __int64 Ptr; // rcx
  void *v5; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v6[16]; // [rsp+28h] [rbp-10h] BYREF

  if ( !a1[3].Ptr )
  {
    sub_1801DCF6C(v6);
    if ( a1[3].Ptr )
    {
      v2 = 0LL;
    }
    else
    {
      if ( !a1[2].Ptr )
      {
        Ptr = (__int64)a1[1].Ptr;
        v5 = 0LL;
        if ( (int)sub_180042360(Ptr, &v5) >= 0 && !a1[2].Ptr )
          a1[2].Ptr = v5;
      }
      v2 = ((__int64)a1[2].Ptr + 32) & -(__int64)(a1[2].Ptr != 0LL);
    }
    AcquireSRWLockExclusive(a1 + 4);
    if ( !a1[3].Ptr )
      a1[3].Ptr = (PVOID)v2;
    if ( a1 != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(a1 + 4);
    sub_1801DD1EC(v6);
  }
  return a1[3].Ptr != 0LL;
}
