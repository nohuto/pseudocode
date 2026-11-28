/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x101A6AE0
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x101A6C2B (-RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D077B (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x101A6D0B (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z @ 0x101A6F41 (-Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z.c)
 */

bool __thiscall wil::details_abi::FeatureStateData::RecordFeatureError(
        RTL_SRWLOCK *this,
        const struct FEATURE_ERROR *a2,
        const struct FEATURE_ERROR *a3)
{
  FEATURE_ERROR *v3; // edi
  void *v4; // esi
  FEATURE_ERROR *v5; // ebx
  PSRWLOCK v6; // edi
  bool v7; // bl
  HANDLE ProcessHeap; // eax
  FEATURE_ERROR *v10; // [esp-Ch] [ebp-148h]
  unsigned int v11; // [esp-8h] [ebp-144h]
  void *v12; // [esp+0h] [ebp-13Ch]
  void *v13; // [esp+0h] [ebp-13Ch]
  unsigned int v14; // [esp+4h] [ebp-138h]
  unsigned int v15; // [esp+4h] [ebp-138h]
  struct FEATURE_ERROR *v16; // [esp+10h] [ebp-12Ch] BYREF
  FEATURE_ERROR *v17; // [esp+14h] [ebp-128h]
  char *v18; // [esp+18h] [ebp-124h]
  void *v19; // [esp+1Ch] [ebp-120h]
  PSRWLOCK SRWLock; // [esp+20h] [ebp-11Ch] BYREF
  unsigned int v21; // [esp+24h] [ebp-118h]
  const struct FEATURE_ERROR *v22; // [esp+28h] [ebp-114h] BYREF
  FEATURE_ERROR v23; // [esp+2Ch] [ebp-110h] BYREF
  char v24; // [esp+12Ch] [ebp-10h] BYREF
  int v25; // [esp+138h] [ebp-4h]

  SRWLock = this;
  v3 = &v23;
  v22 = a3;
  v18 = &v24;
  v16 = &v23;
  v4 = 0;
  v5 = &v23;
  v21 = 0;
  v17 = &v23;
  v19 = 0;
  if ( !wil::details_abi::SerializedFailure::Serialize(&v23, (unsigned int *)0x100, v12, v14) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v16, v21)
      || (v3 = v16, !wil::details_abi::SerializedFailure::Serialize(v16, (unsigned int *)(v18 - (char *)v16), v13, v15)) )
    {
      v4 = v19;
      v7 = 0;
      goto LABEL_10;
    }
    v4 = v19;
    v5 = v17;
  }
  if ( (char *)v3 + v21 <= v18 )
    v5 = (FEATURE_ERROR *)((char *)v3 + v21);
  AcquireSRWLockExclusive(SRWLock);
  v11 = (char *)v5 - (char *)v3;
  v10 = v3;
  v6 = SRWLock;
  v22 = a2;
  v7 = wil::details_abi::RawUsageIndex::RecordUsage(
         (wil::details_abi::RawUsageIndex *)&SRWLock[19],
         &v22,
         4u,
         v10,
         v11,
         1u);
  v25 = 0;
  if ( v6 )
  {
    SRWLock = (PSRWLOCK)ReleaseSRWLockExclusive;
    v22 = (const struct FEATURE_ERROR *)v6;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&SRWLock, &v22);
  }
  v25 = -1;
LABEL_10:
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return v7;
}
