/*
 * XREFs of ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x180477264
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F7F80 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F8B6C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800F8D9C (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z @ 0x1804768A8 (-_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x18047720C (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeRemoved(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  LPCWSTR *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  _RTL_RUN_ONCE *v8; // rax
  HANDLE *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  HANDLE v13; // rcx
  __int64 v14; // rax
  _BYTE v16[16]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR psz2[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_VolumeRemoved_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v5 = CMtPtLocal::_GetAndRemoveVolumeByID(a1);
  if ( v5 )
  {
    CMountPoint::_SlashToPound(a1, psz2);
    v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
    CCritSecDelayInitBase::Enter(v8 + 21);
    v9 = (HANDLE *)CMountPoint::_GetAndRemoveEventHandleByID(psz2);
    v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 168));
    if ( v9 )
    {
      v13 = v9[65];
      if ( v13 )
      {
        ResetEvent(v13);
        CloseHandle(v9[65]);
      }
      CZeroInitNew::operator delete(v9, (const struct std::nothrow_t *)0x210);
    }
    v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
    (*(void (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)(v14 + 1360) + 32LL))(v14 + 1360, v5[1] + 10);
    CVolume::Release((CVolume *)v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_MountPoint_VolumeRemoved_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return 0LL;
}
