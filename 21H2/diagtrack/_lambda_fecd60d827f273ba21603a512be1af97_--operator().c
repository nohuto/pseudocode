/*
 * XREFs of _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x180298DE8
 * Callers:
 *     wil::details::lambda_call__lambda_fecd60d827f273ba21603a512be1af97___::_lambda_call__lambda_fecd60d827f273ba21603a512be1af97___ @ 0x180298DC8 (wil--details--lambda_call__lambda_fecd60d827f273ba21603a512be1af97___--_lambda_call__lambda_fecd.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180299040 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18029D620 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C168 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086480 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18021979C (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18021980C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fecd60d827f273ba21603a512be1af97_::operator()(struct _Mtx_internal_imp_t ***a1)
{
  unsigned __int64 *v2; // rbx
  struct _GUID *OwnerScenarioId; // rax
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rbx
  __int64 OwnerTraceProfileHash; // rax
  unsigned __int64 *v11; // rax
  __m128i v12; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-48h] BYREF
  char *v14[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = Microsoft::Diagnostics::WideStringStream::operator<<(
         (unsigned __int64 *)*a1 + 19,
         L"Cannot snap trace, requested trace is not running. Trace is owned by: ");
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a1[1], &v13);
  v4 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v14, (__int64)OwnerScenarioId, 1u);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v12.m128i_i64[0] = (__int64)v4;
  v12.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v2, &v12, v5, v6);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" with hash: ");
  OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(a1[1]);
  v11 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, OwnerTraceProfileHash);
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"\r\n");
  std::wstring::_Tidy_deallocate(v14);
}
