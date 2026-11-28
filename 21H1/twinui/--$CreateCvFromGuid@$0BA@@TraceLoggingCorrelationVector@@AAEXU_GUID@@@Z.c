/*
 * XREFs of ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x1024BA52
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1024BEDA (--0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ExtendCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C480 (-ExtendCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PBD@.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$Base64Encode@$0IB@@TLV@@YGXPBEIAAY0IB@D@Z @ 0x1024B909 (--$Base64Encode@$0IB@@TLV@@YGXPBEIAAY0IB@D@Z.c)
 */

char __thiscall TraceLoggingCorrelationVector::CreateCvFromGuid<16>(_BYTE *this, int a2, int a3, int a4, int a5)
{
  char result; // al
  size_t v7; // [esp-4h] [ebp-2Ch]
  _DWORD v8[5]; // [esp+10h] [ebp-18h] BYREF

  v8[0] = a2;
  LODWORD(v7) = 129;
  this[129] = 23;
  v8[1] = a3;
  v8[2] = a4;
  v8[3] = a5;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 25;
  memset(this, 0, v7);
  result = TLV::Base64Encode<129>((unsigned __int8 *)v8, 0x10u, (int)this);
  *((_WORD *)this + 11) = 46;
  return result;
}
