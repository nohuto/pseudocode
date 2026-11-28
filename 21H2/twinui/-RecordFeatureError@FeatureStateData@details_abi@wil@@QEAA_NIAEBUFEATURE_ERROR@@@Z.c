/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x18013AE7C
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18013AFF8 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800181D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18003A5A8 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18013B1A0 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x18013B570 (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        PSRWLOCK SRWLock,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v6; // rdi
  _BYTE *v7; // rsi
  _QWORD *v8; // r14
  DirectUI *v9; // rbx
  void *v10; // rdx
  bool v11; // di
  unsigned __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v16; // [rsp+48h] [rbp-B8h]
  _QWORD *v17; // [rsp+50h] [rbp-B0h]
  DirectUI *v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  _BYTE v20[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v21[8]; // [rsp+170h] [rbp+70h] BYREF

  v19 = -2LL;
  v6 = v20;
  v15 = v20;
  v7 = v20;
  v16 = v20;
  v8 = v21;
  v17 = v21;
  v9 = 0LL;
  v18 = 0LL;
  v13 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v13, v20, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v15, v13)
      || (v8 = v17, v6 = v15, !wil::details_abi::SerializedFailure::Serialize(a3, &v13, v15, (char *)v17 - (_BYTE *)v15)) )
    {
      v11 = 0;
      v9 = v18;
      goto LABEL_9;
    }
    v9 = v18;
    v7 = v16;
  }
  if ( &v6[v13] <= (_BYTE *)v8 )
    v7 = &v6[v13];
  AcquireSRWLockExclusive(SRWLock);
  v14 = a2;
  v11 = wil::details_abi::RawUsageIndex::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&SRWLock[17],
          &v14,
          4uLL,
          v6,
          v7 - v6,
          1u);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_9:
  if ( v9 )
    DirectUI::HFree(v9, v10);
  return v11;
}
