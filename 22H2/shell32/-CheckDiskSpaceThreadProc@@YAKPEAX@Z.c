/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180097140
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180097054 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x180097210 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x180097268 (--0CLowDiskSpaceUI@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int DriveNumberW; // eax
  volatile signed __int32 *v6; // rbx
  CLowDiskSpaceUI *v8; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_LowDisk_CheckDiskSpaceThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    v8 = (CLowDiskSpaceUI *)operator new(0x58uLL);
    if ( v8 )
    {
      DriveNumberW = PathGetDriveNumberW(Buffer);
      v6 = (volatile signed __int32 *)CLowDiskSpaceUI::CLowDiskSpaceUI(v8, DriveNumberW);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      if ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState((__int64)v6, 0) != 10 )
      {
        _InterlockedIncrement(v6 + 2);
        if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, v6, 0LL, 0LL, 0LL, 0LL, 0) )
          CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v6);
      }
      CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v6);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_LowDisk_CheckDiskSpaceThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v8);
  return 0LL;
}
