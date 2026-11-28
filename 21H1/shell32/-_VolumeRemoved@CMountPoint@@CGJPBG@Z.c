/*
 * XREFs of ?_VolumeRemoved@CMountPoint@@CGJPBG@Z @ 0x69C228F2
 * Callers:
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x69976630 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CGPAUEventHandle@@PBG@Z @ 0x69C22298 (-_GetAndRemoveEventHandleByID@CMountPoint@@CGPAUEventHandle@@PBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CGIPBGPAGK@Z @ 0x69C228A2 (-_SlashToPound@CMountPoint@@CGIPBGPAGK@Z.c)
 */

int __thiscall CMountPoint::_VolumeRemoved(const WCHAR *this)
{
  const unsigned __int16 *v2; // ecx
  LPCWSTR *v3; // ebx
  _RTL_CRITICAL_SECTION *v4; // eax
  HANDLE *v5; // esi
  _RTL_CRITICAL_SECTION *v6; // eax
  int v7; // eax
  unsigned __int16 *v9; // [esp+0h] [ebp-224h]
  unsigned int v10; // [esp+4h] [ebp-220h]
  _BYTE v11[16]; // [esp+8h] [ebp-21Ch] BYREF
  WCHAR v12[260]; // [esp+18h] [ebp-20Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_VolumeRemoved_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v3 = CMtPtLocal::_GetAndRemoveVolumeByID(this);
  if ( v3 )
  {
    CMountPoint::_SlashToPound(v12, this, v2, v9, v10);
    v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v4 + 3);
    v5 = (HANDLE *)CMountPoint::_GetAndRemoveEventHandleByID(v12, (int)this);
    v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v6 + 3);
    if ( v5 )
    {
      if ( v5[130] )
      {
        ResetEvent(v5[130]);
        CloseHandle(v5[130]);
      }
      operator delete(v5);
    }
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    (*(void (__thiscall **)(int, LPCWSTR))(*(_DWORD *)(v7 + 840) + 16))(v7 + 840, v3[1] + 10);
    CVolume::Release((CVolume *)v3);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v2,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_VolumeRemoved_Stop,
      (int)v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0;
}
