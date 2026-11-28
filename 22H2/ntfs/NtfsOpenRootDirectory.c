/*
 * XREFs of NtfsOpenRootDirectory @ 0x1C01A2264
 * Callers:
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01511E8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateRootFcb @ 0x1C01A23D8 (NtfsCreateRootFcb.c)
 */

void __fastcall NtfsOpenRootDirectory(__int64 a1, __int64 a2)
{
  __int64 RootFcb; // rsi
  __int64 v5; // r11
  unsigned __int16 *v6; // rdx
  int v7; // r8d
  __int64 i; // r9
  __int64 v9; // rax
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  RootFcb = NtfsCreateRootFcb(a2);
  *(_QWORD *)(a2 + 32) = NtfsCreateScb(a1, RootFcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, &v10);
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 632LL) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2uLL, 0x6F4D744Eu);
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 624LL) = 2;
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 626LL) = 2;
  **(_WORD **)(*(_QWORD *)(a2 + 32) + 632LL) = 92;
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 640LL) = 0;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = *(unsigned __int16 **)(v5 + 632);
  v7 = *(_DWORD *)(v5 + 640);
  for ( i = v6 < v6 + 1; i; --i )
  {
    v9 = *v6++;
    v7 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 784) + 2 * v9) + 37 * v7;
  }
  *(_DWORD *)(v5 + 640) = v7;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 32), 0);
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 496LL) |= 0x100000u;
  NtfsUpdateFcbInfoFromDisk(a1, 1, 0, RootFcb, 0LL, 0LL);
  NtfsUpdateIndexScbFromAttribute(a1, *(_QWORD *)(a2 + 32), 0LL, 48);
}
