/*
 * XREFs of TcpInitializeTemplates @ 0x1C00F7E30
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00F7BC8 (TcpInitializeNsiObject.c)
 *     TcpSetAllTemplateParameters @ 0x1C00F8D80 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     TcpUpdateTemplateParameters @ 0x1C00F9420 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C00F9644 (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  int v1; // ebx
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  __m128i si128; // [rsp+68h] [rbp-30h] BYREF
  int v6; // [rsp+78h] [rbp-20h]

  v6 = 0;
  v1 = 0;
  si128 = 0LL;
  v3 = 0LL;
  do
  {
    result = *(unsigned int *)((char *)&unk_1C02019C0 + v3);
    *(_OWORD *)&TcpTemplates[v3 / 2] = *(_OWORD *)((char *)&TcpTemplateDefaultValues + v3);
    *(_DWORD *)&byte_1C0206BF0[v3] = result;
    if ( a1 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v6 = _mm_cvtsi128_si32(si128);
      result = NsiGetAllParameters(0LL, qword_1C0206728);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters(&si128);
        if ( (int)result >= 0 )
          result = TcpUpdateTemplateParameters((unsigned int)v1, &si128);
      }
    }
    ++v1;
    v3 += 20LL;
  }
  while ( v1 < 5 );
  return result;
}
