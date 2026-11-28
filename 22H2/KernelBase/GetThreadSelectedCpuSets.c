/*
 * XREFs of GetThreadSelectedCpuSets @ 0x180127660
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800B6CF3 (__chkstk_1.c)
 *     BasepCpuSetMasksToIdList @ 0x180128300 (BasepCpuSetMasksToIdList.c)
 */

BOOL __cdecl GetThreadSelectedCpuSets(HANDLE Thread, PULONG CpuSetIds, ULONG CpuSetIdCount, PULONG RequiredIdCount)
{
  int v6; // r15d
  int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  void *v10; // rsp
  int InformationThread; // eax
  _QWORD ThreadInformation[4]; // [rsp+30h] [rbp+0h] BYREF

  *RequiredIdCount = 0;
  v6 = (int)CpuSetIds;
  v7 = MEMORY[0x7FFE03C4];
  v8 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v9 = v8 + 15;
  if ( v8 + 15 <= v8 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  InformationThread = NtQueryInformationThread(Thread, ThreadSelectedCpuSets, ThreadInformation, v8, 0LL);
  if ( InformationThread >= 0 )
    return BasepCpuSetMasksToIdList((unsigned int)ThreadInformation, v7, v6, CpuSetIdCount, (__int64)RequiredIdCount);
  BaseSetLastNTError(InformationThread);
  return 0;
}
