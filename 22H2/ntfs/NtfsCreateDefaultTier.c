/*
 * XREFs of NtfsCreateDefaultTier @ 0x1C0183B60
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C0183D28 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCleanupTieringInfo @ 0x1C0184410 (NtfsCleanupTieringInfo.c)
 *     NtfsInitializeCachedRuns @ 0x1C0184508 (NtfsInitializeCachedRuns.c)
 */

_QWORD *__fastcall NtfsCreateDefaultTier(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *PoolWithTag; // rsi
  _QWORD *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  _QWORD *result; // rax
  _QWORD *v10; // [rsp+20h] [rbp-38h]
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  v11[1] = v11;
  v11[0] = v11;
  v12[1] = v12;
  v12[0] = v12;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1A0uLL, 0x4246744Eu);
  memset(PoolWithTag, 0, 0x1A0uLL);
  v3 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x4246744Eu);
  *PoolWithTag = v1;
  *((_DWORD *)PoolWithTag + 16) = 1;
  *((_OWORD *)PoolWithTag + 3) = unk_1C0067CB0;
  PoolWithTag[10] = PoolWithTag + 9;
  PoolWithTag[9] = PoolWithTag + 9;
  v3[2] = 0LL;
  v4 = *(_QWORD *)(v1 + 296);
  v3[4] = v4;
  v5 = v3[2] + v4 - 1;
  v3[3] = v5;
  PoolWithTag[4] += v3[4];
  v6 = (_QWORD *)PoolWithTag[10];
  if ( (_QWORD *)*v6 != PoolWithTag + 9 )
    goto LABEL_8;
  *v3 = PoolWithTag + 9;
  v3[1] = v6;
  *v6 = v3;
  PoolWithTag[10] = v3;
  NtfsInitializeCachedRuns(v5, PoolWithTag, PoolWithTag + 11, (unsigned __int16)word_1C0095288, (_DWORD)PoolWithTag, v3);
  PoolWithTag[20] = PoolWithTag + 11;
  *(_DWORD *)(v1 + 568) |= 1u;
  if ( (*(_DWORD *)(v1 + 24) & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v1 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(v1 + 8240, v1 + 8252);
    PoolWithTag = v10;
  }
  NtfsCleanupTieringInfo(v1 + 512);
  v7 = PoolWithTag + 1;
  v8 = *(_QWORD **)(v1 + 520);
  if ( *v8 != v1 + 512 )
LABEL_8:
    __fastfail(3u);
  *v7 = v1 + 512;
  v7[1] = v8;
  *v8 = v7;
  *(_QWORD *)(v1 + 520) = v7;
  if ( (*(_DWORD *)(v1 + 24) & 0x400) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v1 + 24), 0xFFFFFBFF);
  result = v10;
  *(_QWORD *)(v1 + 528) = v10;
  *(_QWORD *)(v1 + 536) = 0LL;
  return result;
}
