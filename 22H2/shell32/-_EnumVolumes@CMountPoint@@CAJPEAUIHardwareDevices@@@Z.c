/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BDAB4
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1803BDEAC (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800A9EC0 (IsDesktopExplorerProcess.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F77EC (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F8B6C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800F9014 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x180375E2C (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::_EnumVolumes(struct IHardwareDevices *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  CVolume *v6; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v7[80]; // [rsp+30h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h]
  LPVOID v9; // [rsp+88h] [rbp-1h]
  LPVOID v10; // [rsp+90h] [rbp+7h]
  LPVOID v11; // [rsp+98h] [rbp+Fh]
  LPVOID v12; // [rsp+A0h] [rbp+17h]
  LPVOID v13; // [rsp+A8h] [rbp+1Fh]
  LPVOID v14; // [rsp+B0h] [rbp+27h]
  LPVOID v15; // [rsp+B8h] [rbp+2Fh]
  LPVOID v16; // [rsp+C0h] [rbp+37h]
  LPVOID v17; // [rsp+C8h] [rbp+3Fh]
  __int64 v18; // [rsp+D0h] [rbp+47h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v18 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           1LL,
           &v18);
    if ( v2 >= 0 )
    {
      memset_0(v7, 0, 0xA0uLL);
      while ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v7) )
      {
        if ( (int)CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v7, &v6) >= 0 )
        {
          CMtPtLocal::_UpdateVolumeRegInfo((const struct tagVOLUMEINFO *)v7, v3, v4);
          CVolume::Release(v6);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v9);
        CoTaskMemFree(v10);
        CoTaskMemFree(v11);
        CoTaskMemFree(v12);
        CoTaskMemFree(v13);
        CoTaskMemFree(v14);
        CoTaskMemFree(v15);
        CoTaskMemFree(v16);
        CoTaskMemFree(v17);
      }
    }
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  else
  {
    return (unsigned int)CMountPoint::_EnumVolumesNonPrimaryProcess(0LL);
  }
  return (unsigned int)v2;
}
