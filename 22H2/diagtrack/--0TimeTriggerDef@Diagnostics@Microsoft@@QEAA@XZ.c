/*
 * XREFs of ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180065678
 * Callers:
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800655FC (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180063E10 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(
        Microsoft::Diagnostics::TimeTriggerDef *this)
{
  __int64 *v1; // rax
  Microsoft::Diagnostics::TimeTriggerDef *result; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = &qword_180390E48;
  if ( (unsigned __int64)qword_180390E60 >= 8 )
    v1 = (__int64 *)qword_180390E48;
  v4.m128i_i64[0] = (__int64)v1;
  v4.m128i_i64[1] = qword_180390E58;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, &v4, 1);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  result = this;
  *((_WORD *)this + 28) = -255;
  *((_QWORD *)this + 9) = 1000LL;
  *((GUID *)this + 5) = GUID_NULL;
  return result;
}
