/*
 * XREFs of NtfsFastIoCheckIfPossible @ 0x1C02322D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000F2BC (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 */

char __fastcall NtfsFastIoCheckIfPossible(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        char a4,
        ULONG a5,
        char a6)
{
  int v10; // ecx
  char v11; // bl
  _BYTE *v13; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v14[496]; // [rsp+40h] [rbp-218h] BYREF

  memset(v14, 0, sizeof(v14));
  v13 = v14;
  KeEnterCriticalRegion();
  memset(v14, 0, sizeof(v14));
  NtfsInitializeIrpContextInternal(0LL, a4, 1, (unsigned __int64 *)&v13);
  NtfsSetIrpContextVcb((__int64)v13, *(_QWORD *)(*((_QWORD *)a1 + 3) + 176LL));
  v11 = NtfsFastIoCheckIfPossibleInternal(v10, a1, a2, a3, a5, a6);
  NtfsCleanupIrpContext((__int64)v13, 0);
  KeLeaveCriticalRegion();
  return v11;
}
