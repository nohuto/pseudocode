/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18004C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F30 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004BF88 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18004C57C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18004CF88 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004CFE8 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18004D208 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004D80C (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1801317D0 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     _o___std_exception_destroy_0 @ 0x180149A22 (_o___std_exception_destroy_0.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x180276CDC (McTemplateU0zqg_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  unsigned __int16 v2; // r14
  double v3; // xmm0_8
  double v4; // xmm1_8
  std::_Mutex_base *v7; // rbx
  int v8; // eax
  __int64 v9; // r9
  double *v10; // rcx
  bool v11; // cf
  int v12; // edi
  int v13; // eax
  int v15; // eax
  int v16; // edx
  __int128 v17; // [rsp+30h] [rbp-D0h] BYREF
  void **v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v20[144]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v22; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v23[9]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v24[9]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v25; // [rsp+250h] [rbp+150h] BYREF
  char *v26; // [rsp+260h] [rbp+160h]

  v7 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v26 = (char *)this + 8;
  v8 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
  }
  else
  {
    v10 = (double *)*((_QWORD *)this + 12);
    v3 = v10[2];
    v4 = DOUBLE_90_0;
    v11 = v3 < 90.0;
    if ( v3 <= 90.0 )
      goto LABEL_3;
  }
  if ( !*((_BYTE *)a2 + 1) && !*(_BYTE *)a2 )
  {
    LOBYTE(v9) = *(_BYTE *)a2;
    v2 = 1;
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 11), 1LL, 0LL, v9);
    if ( *((_BYTE *)a2 + 73) != 2 )
    {
LABEL_17:
      std::_Mutex_base::unlock(v7);
      return 0;
    }
LABEL_20:
    if ( (unsigned __int16)(dword_180394E7E - 3) > v2 )
    {
      v25 = 0LL;
      v17 = *(_OWORD *)&off_1802EDCF0;
      Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180394DE0, &v17, &v25);
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
        McTemplateU0zqg_EventWriteTransfer(
          (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
          v16,
          (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180394E7E],
          *(_DWORD *)(v25 + 92),
          *(_QWORD *)(*((_QWORD *)this + 12) + 16LL));
    }
    goto LABEL_17;
  }
  v11 = v3 < v4;
LABEL_3:
  if ( v11 )
  {
    if ( v4 > v3 && *((_BYTE *)a2 + 1) != 2 )
      Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v10);
  }
  else
  {
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v10);
  }
  v12 = Microsoft::Diagnostics::SqliteTable::Write(
          *((Microsoft::Diagnostics::SqliteTable **)this + 13),
          a2,
          *(double *)(*((_QWORD *)this + 12) + 16LL));
  if ( v12 < 0 )
  {
    v19 = 0LL;
    v18 = &wil::ResultException::`vftable';
    memset_0((char *)v23 + 8, 0, 0x88uLL);
    LODWORD(v23[0]) = 0;
    DWORD1(v23[0]) = v12;
    v24[0] = v23[0];
    v24[1] = v23[1];
    v24[2] = v23[2];
    v24[3] = v23[3];
    v24[4] = v23[4];
    v24[5] = v23[5];
    v24[6] = v23[6];
    v24[7] = v23[7];
    v24[8] = v23[8];
    v21 = 0LL;
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)v20, (const struct wil::FailureInfo *)v24);
    v22 = 0LL;
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, (const struct wil::ResultException *)&v18);
    wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v22);
    wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v21);
    v18 = &std::exception::`vftable';
    o___std_exception_destroy_0(&v19);
    v13 = _Mtx_unlock(v7);
    if ( !v13 )
      return 0;
    std::_Throw_C_error(v13);
    goto LABEL_19;
  }
  v15 = _Mtx_unlock(v7);
  if ( v15 )
  {
LABEL_19:
    std::_Throw_C_error(v15);
    goto LABEL_20;
  }
  return 1;
}
