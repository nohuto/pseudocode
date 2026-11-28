/*
 * XREFs of ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1804766D4
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F887C (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x18047720C (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

void __fastcall CMountPoint::_CreateEventForVolumeArrival(struct tagVOLUMEINFO2 *a1, unsigned __int16 *a2, __int64 a3)
{
  char *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  char *v8; // rdi
  HANDLE EventW; // rax
  __int64 v10; // rcx
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_CreateEventForVolumeArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  CMountPoint::_SlashToPound((const unsigned __int16 *)a1 + 41, a2, a3);
  v5 = (char *)operator new(0x210uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x208uLL);
    *((_QWORD *)v8 + 65) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    EventW = CreateEventW(0LL, 1, 0, a2);
    *((_QWORD *)v8 + 65) = EventW;
    if ( EventW )
    {
      StringCchCopyW(v8, 260LL, (char *)a2);
      v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
      CCritSecDelayInitBase::Enter(v11 + 21);
      if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 248) )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
        *(_QWORD *)(v14 + 248) = g_pfn_DPA_Create(4);
      }
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 248) )
      {
        v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
        DPA_InsertPtr(*(HDPA *)(v16 + 248), 0x7FFFFFFF, v8);
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v15);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 168));
    }
    else
    {
      CZeroInitNew::operator delete(v8, (const struct std::nothrow_t *)0x210);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_MountPoint_CreateEventForVolumeArrival_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
}
