/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YGKPAX@Z @ 0x6995A300
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CLowDiskSpaceUI@@UAGKXZ @ 0x6995A3D0 (-Release@CLowDiskSpaceUI@@UAGKXZ.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QAEXXZ @ 0x6995A451 (-CheckDiskSpace@CLowDiskSpaceUI@@QAEXXZ.c)
 *     ??0CLowDiskSpaceUI@@QAE@H@Z @ 0x6995A864 (--0CLowDiskSpaceUI@@QAE@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

unsigned int __thiscall CheckDiskSpaceThreadProc(void *this, void *a2)
{
  int v2; // ecx
  HANDLE ProcessHeap; // eax
  CLowDiskSpaceUI *v4; // esi
  int DriveNumberW; // eax
  CLowDiskSpaceUI *v6; // eax
  CLowDiskSpaceUI *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-250h]
  _BYTE v11[16]; // [esp+14h] [ebp-238h] BYREF
  _BYTE v12[4]; // [esp+24h] [ebp-228h] BYREF
  _BYTE v13[12]; // [esp+28h] [ebp-224h] BYREF
  WCHAR Buffer[266]; // [esp+34h] [ebp-218h] BYREF
  int v15; // [esp+248h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_LowDisk_CheckDiskSpaceThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    LODWORD(v10) = 76;
    ProcessHeap = GetProcessHeap();
    v4 = (CLowDiskSpaceUI *)HeapAlloc(ProcessHeap, 8u, v10);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v15 = 0;
    DriveNumberW = PathGetDriveNumberW(Buffer);
    v6 = CLowDiskSpaceUI::CLowDiskSpaceUI(v4, DriveNumberW);
    v15 = -1;
    v7 = v6;
    if ( v6 )
    {
      CLowDiskSpaceUI::CheckDiskSpace(v6);
      CLowDiskSpaceUI::Release(v7);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_LowDisk_CheckDiskSpaceThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0;
}
