/*
 * XREFs of sub_180493068 @ 0x180493068
 * Callers:
 *     sub_18048E650 @ 0x18048E650 (sub_18048E650.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180493068(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v6; // rcx
  int v8; // [rsp+70h] [rbp-18h] BYREF

  v8 = a4;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a5 + v6) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_18066E498, 100LL, &v8);
}
