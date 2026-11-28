/*
 * XREFs of LockAndRebootDevice @ 0x1400932F8
 * Callers:
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140091D8C (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ProcessLogonFailure @ 0x140093A64 (ProcessLogonFailure.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x140093D48 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140099CB0 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x14009A0E0 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 */

int __fastcall LockAndRebootDevice(CFveAutoPtr *this, PSID pSid, unsigned __int16 *a3, unsigned __int16 *a4)
{
  CMachine *v8; // rcx
  int v9; // eax
  unsigned __int16 v10; // dx
  int result; // eax
  DWORD LastError; // eax

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( !*(_DWORD *)this )
  {
    v9 = -2147024875;
LABEL_10:
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      v10 = 47;
LABEL_19:
      WPP_SF_D(*((_QWORD *)v8 + 2), v10, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v9);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  if ( *((_DWORD *)this + 1) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 32LL))(
           *((_QWORD *)this + 16),
           *((_QWORD *)this + 15));
    if ( v9 )
    {
      v8 = WPP_GLOBAL_Control;
      goto LABEL_10;
    }
  }
  v9 = CFveAutoPtr::ClearAllFailedCounts(this);
  if ( v9 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 46;
      goto LABEL_19;
    }
  }
LABEL_20:
  CFveAutoPtr::Free(this);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  WLEventWrite(&WLEvt_EASDeviceRebootWarning_Info, pSid, a3, a4);
  result = ExitWindowsEx(0x16u, 0x20013u);
  if ( !result )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      return WPP_SF_D(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0x31u,
               (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
               LastError);
    }
  }
  return result;
}
