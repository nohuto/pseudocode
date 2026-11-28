/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x69A24B5B
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x69A24C89 (-RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x6990EEA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990F2B2 (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z @ 0x69A24D5A (-Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z.c)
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
  FEATURE_ERROR *v10; // [esp-Ch] [ebp-13Ch]
  unsigned int v11; // [esp-8h] [ebp-138h]
  void *v12; // [esp+0h] [ebp-130h]
  void *v13; // [esp+0h] [ebp-130h]
  unsigned int v14; // [esp+4h] [ebp-12Ch]
  unsigned int v15; // [esp+4h] [ebp-12Ch]
  PSRWLOCK SRWLock; // [esp+Ch] [ebp-124h] BYREF
  const struct FEATURE_ERROR *Buf1; // [esp+10h] [ebp-120h] BYREF
  struct FEATURE_ERROR *v18; // [esp+14h] [ebp-11Ch] BYREF
  FEATURE_ERROR *v19; // [esp+18h] [ebp-118h]
  char *v20; // [esp+1Ch] [ebp-114h]
  void *v21; // [esp+20h] [ebp-110h]
  unsigned int v22; // [esp+24h] [ebp-10Ch]
  FEATURE_ERROR v23; // [esp+28h] [ebp-108h] BYREF
  char v24; // [esp+128h] [ebp-8h] BYREF

  v3 = &v23;
  SRWLock = this;
  v20 = &v24;
  Buf1 = a3;
  v4 = 0;
  v18 = &v23;
  v22 = 0;
  v5 = &v23;
  v19 = &v23;
  v21 = 0;
  if ( !wil::details_abi::SerializedFailure::Serialize(&v23, (unsigned int *)0x100, v12, v14) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v18, v22)
      || (v3 = v18, !wil::details_abi::SerializedFailure::Serialize(v18, (unsigned int *)(v20 - (char *)v18), v13, v15)) )
    {
      v4 = v21;
      v7 = 0;
      goto LABEL_9;
    }
    v4 = v21;
    v5 = v19;
  }
  if ( (char *)v3 + v22 <= v20 )
    v5 = (FEATURE_ERROR *)((char *)v3 + v22);
  AcquireSRWLockExclusive(SRWLock);
  v11 = (char *)v5 - (char *)v3;
  v10 = v3;
  v6 = SRWLock;
  Buf1 = a2;
  v7 = wil::details_abi::RawUsageIndex::RecordUsage(
         (wil::details_abi::RawUsageIndex *)&SRWLock[19],
         &Buf1,
         4u,
         v10,
         v11,
         1u);
  if ( SRWLock )
  {
    SRWLock = (PSRWLOCK)ReleaseSRWLockExclusive;
    Buf1 = (const struct FEATURE_ERROR *)v6;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&SRWLock, &Buf1);
  }
LABEL_9:
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return v7;
}
