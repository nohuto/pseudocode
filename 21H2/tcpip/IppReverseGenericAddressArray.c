/*
 * XREFs of IppReverseGenericAddressArray @ 0x1C01610B8
 * Callers:
 *     IpNlpReverseRoutingHeader @ 0x1C01606F4 (IpNlpReverseRoutingHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 */

unsigned __int64 __fastcall IppReverseGenericAddressArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  size_t v4; // rbp
  unsigned __int64 result; // rax
  unsigned int v7; // r9d
  void *v8; // rdi
  __int64 v9; // rsi
  _BYTE Src[16]; // [rsp+20h] [rbp-58h] BYREF

  v4 = a3;
  result = a2 / a3;
  v7 = a3 * ((a2 / a3) >> 1);
  if ( v7 >= a3 )
  {
    do
    {
      v8 = (void *)(a1 + a2 - v7);
      v9 = v7 - (unsigned int)v4;
      memmove(Src, v8, v4);
      memmove(v8, (const void *)(v9 + a1), v4);
      result = (unsigned __int64)memmove((void *)(v9 + a1), Src, v4);
      v7 = v9;
    }
    while ( (unsigned int)v9 >= (unsigned int)v4 );
  }
  return result;
}
