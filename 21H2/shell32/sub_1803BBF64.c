/*
 * XREFs of sub_1803BBF64 @ 0x1803BBF64
 * Callers:
 *     sub_1803B2F14 @ 0x1803B2F14 (sub_1803B2F14.c)
 *     sub_18040D830 @ 0x18040D830 (sub_18040D830.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803BBF64(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  int v10; // [rsp+60h] [rbp-38h] BYREF

  v7 = -1LL;
  v10 = a4;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a6 + 2 * v8) );
  }
  if ( a5 )
  {
    do
      ++v7;
    while ( *(_WORD *)(a5 + 2 * v7) );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v10);
}
