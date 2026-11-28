/*
 * XREFs of ?IncrementCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C8CD
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AAE_KXZ @ 0x1024C936 (-IncrementImpl@TraceLoggingCorrelationVector@@AAE_KXZ.c)
 *     ?Set@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024D2C7 (-Set@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x1024DD50 (-ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z.c)
 */

char *__thiscall IncrementCorrelationVector(char *this)
{
  TraceLoggingCorrelationVector *v2; // esi
  unsigned __int64 v3; // rax
  const char *v5; // [esp+0h] [ebp-A8h]
  bool v6; // [esp+4h] [ebp-A4h]
  char Src[144]; // [esp+14h] [ebp-94h] BYREF
  int v8; // [esp+A4h] [ebp-4h]

  v2 = TraceLoggingCorrelationVector::Set(v5, v6);
  v8 = 0;
  v3 = TraceLoggingCorrelationVector::IncrementImpl(v2);
  TraceLoggingCorrelationVector::ToStringImpl(v2, v3, Src);
  std::string::string(this, Src);
  if ( v2 )
    operator delete(v2);
  return this;
}
