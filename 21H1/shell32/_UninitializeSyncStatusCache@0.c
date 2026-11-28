/*
 * XREFs of _UninitializeSyncStatusCache@0 @ 0x69979591
 * Callers:
 *     _SHDesktopMessageLoop@4 @ 0x69955DC0 (_SHDesktopMessageLoop@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?Lock@CCritSecDelayInitBase@@QAE?AUAutoLock@1@XZ @ 0x6996D616 (-Lock@CCritSecDelayInitBase@@QAE-AUAutoLock@1@XZ.c)
 *     ??1AutoLock@CCritSecDelayInitBase@@QAE@XZ @ 0x699702D1 (--1AutoLock@CCritSecDelayInitBase@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall UninitializeSyncStatusCache()
{
  int v0; // ecx
  _RTL_CRITICAL_SECTION *v1; // [esp+0h] [ebp-18h] BYREF
  _BYTE v2[16]; // [esp+4h] [ebp-14h] BYREF

  CCritSecDelayInitBase::Lock((_RTL_CRITICAL_SECTION *)&unk_69D461B4, &v1);
  byte_69D44914 = 1;
  if ( dword_69D457C0 )
  {
    (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)dword_69D457C0 + 1) + 24))(
      *(_DWORD *)(*((_DWORD *)dword_69D457C0 + 1) + 24),
      (char *)dword_69D457C0 + 4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)dword_69D457C0 + 8))(
      *(_DWORD *)(*(_DWORD *)dword_69D457C0 + 8),
      dword_69D457C0);
    dword_69D457C0 = 0;
  }
  CCritSecDelayInitBase::AutoLock::~AutoLock(&v1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v0,
      (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_Manager_Release,
      v0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v2);
}
