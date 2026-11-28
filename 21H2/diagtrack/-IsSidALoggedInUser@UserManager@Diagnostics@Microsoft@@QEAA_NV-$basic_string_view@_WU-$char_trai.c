/*
 * XREFs of ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002E390
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002E498 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801CE204 (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801D16C0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801FC248 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x180238B18 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(__int64 a1, __m128i *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // r10
  __int64 v7; // rbx
  _QWORD *i; // r11
  __int64 v9; // rax
  _QWORD *v10; // r9
  unsigned __int16 *v11; // rcx
  char *v12; // r9
  unsigned __int16 v13; // dx
  int v14; // eax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_21;
  }
  v6 = *(_QWORD *)(a1 + 256);
  v7 = *(_QWORD *)(a1 + 264);
  while ( v6 != v7 )
  {
    for ( i = *(_QWORD **)(v6 + 8); i != *(_QWORD **)(v6 + 16); i += 10 )
    {
      v9 = i[3];
      v10 = i + 1;
      if ( i[4] >= 8uLL )
        v10 = (_QWORD *)*v10;
      if ( v9 == _mm_srli_si128(*a2, 8).m128i_u64[0] )
      {
        v11 = (unsigned __int16 *)a2->m128i_i64[0];
        if ( !v9 )
        {
LABEL_17:
          v14 = _Mtx_unlock(v4);
          if ( !v14 )
            return 1;
LABEL_21:
          std::_Throw_C_error(v14);
          __debugbreak();
          JUMPOUT(0x18002E492LL);
        }
        v12 = (char *)v10 - a2->m128i_i64[0];
        while ( 1 )
        {
          v13 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v12);
          if ( v13 < *v11 || v13 > *v11 )
            break;
          if ( v9 == 1 )
            goto LABEL_17;
          --v9;
          ++v11;
        }
      }
    }
    v6 += 32LL;
  }
  std::_Mutex_base::unlock(v4);
  return 0;
}
