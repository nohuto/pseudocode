/*
 * XREFs of ?_CreateEventForVolumeArrival@CMountPoint@@CGXPAUtagVOLUMEINFO2@@PAGK@Z @ 0x69C22161
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_SlashToPound@CMountPoint@@CGIPBGPAGK@Z @ 0x69C228A2 (-_SlashToPound@CMountPoint@@CGIPBGPAGK@Z.c)
 */

void __userpurge CMountPoint::_CreateEventForVolumeArrival(
        WCHAR *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        struct tagVOLUMEINFO2 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  char *v6; // eax
  char *v7; // edi
  int v8; // ecx
  HANDLE EventW; // eax
  _RTL_CRITICAL_SECTION *v10; // eax
  HDPA *v11; // esi
  int v12; // eax
  int v13; // ecx
  _RTL_CRITICAL_SECTION *v14; // eax
  size_t v15; // [esp-4h] [ebp-24h]
  unsigned __int16 *v16; // [esp+0h] [ebp-20h]
  unsigned int v17; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-1Ch]
  _BYTE v19[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a2,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_CreateEventForVolumeArrival_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  CMountPoint::_SlashToPound(a2, v16, v17);
  v6 = (char *)operator new(0x20Cu);
  v7 = v6;
  v8 = (int)&std::nothrow;
  if ( v6 )
  {
    LODWORD(v15) = 520;
    memset(v6, 0, v15);
    *((_DWORD *)v7 + 130) = 0;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    EventW = CreateEventW(0, 1, 0, a1);
    *((_DWORD *)v7 + 130) = EventW;
    if ( EventW )
    {
      StringCchCopyW(260, v7, a1, HIDWORD(v15), v18);
      v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter(v10 + 3);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 140) )
      {
        v11 = (HDPA *)(Global_WindowsStorage_Untyped_MountPoint() + 140);
        *v11 = DPA_Create(4);
      }
      if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 140) )
      {
        v12 = Global_WindowsStorage_Untyped_MountPoint();
        CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)(v12 + 140), v7, v13);
      }
      v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection(v14 + 3);
    }
    else
    {
      operator delete(v7);
      v8 = 524;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_CreateEventForVolumeArrival_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
}
