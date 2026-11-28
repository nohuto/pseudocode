/*
 * XREFs of sub_1800E3AA8 @ 0x1800E3AA8
 * Callers:
 *     sub_1800E0B54 @ 0x1800E0B54 (sub_1800E0B54.c)
 *     sub_1800E159C @ 0x1800E159C (sub_1800E159C.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E2F08 @ 0x1800E2F08 (sub_1800E2F08.c)
 *     sub_1803D0C38 @ 0x1803D0C38 (sub_1803D0C38.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 */

__int64 __fastcall sub_1800E3AA8(volatile __int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a2 + 2 * v5) );
    sub_180055704((__int64)&v6, a2, a2, v5, 1LL, &v6);
    v3 = v6;
  }
  LocalFree((HLOCAL)_InterlockedExchange64(a1, v3));
  return 1LL;
}
