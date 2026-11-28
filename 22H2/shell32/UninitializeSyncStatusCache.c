/*
 * XREFs of UninitializeSyncStatusCache @ 0x1800A8AAC
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800A7DF0 (SHDesktopMessageLoop.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18008FF6C (McGenEventWrite_EventWriteTransfer.c)
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1800A8B18 (--1AutoLock@CCritSecDelayInitBase@@QEAA@XZ.c)
 *     ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x1800A8B38 (-Lock@CCritSecDelayInitBase@@QEAA-AUAutoLock@1@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Lock(&stru_180702820, v2);
  byte_180701850 = 1;
  if ( qword_1807029B8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_1807029B8 + 8) + 48LL))(qword_1807029B8 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1807029B8 + 16LL))(qword_1807029B8);
    qword_1807029B8 = 0LL;
  }
  CCritSecDelayInitBase::AutoLock::~AutoLock((CCritSecDelayInitBase::AutoLock *)v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1u, (PEVENT_DATA_DESCRIPTOR)v2);
}
