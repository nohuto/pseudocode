/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800AEE5C
 * Callers:
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x1800AEE0C (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 * Callees:
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x18009EB5C (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>(
        __int64 a1)
{
  __m128i v1; // xmm0
  __m128i v4; // [rsp+30h] [rbp-18h] BYREF

  v4.m128i_i64[1] = 0LL;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  *(_DWORD *)(a1 + 8) = 1;
  v4.m128i_i64[0] = (__int64)word_1802F4BE8;
  v1 = v4;
  *(_DWORD *)(a1 + 12) = 1;
  v4 = v1;
  Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(a1 + 16, 1, &v4, 0, 0, 1);
  return a1;
}
