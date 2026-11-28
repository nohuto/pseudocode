/*
 * XREFs of ProcessLogonFailure @ 0x14008B214
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140089294 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140014160 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     LockAndRebootDevice @ 0x14008AAA8 (LockAndRebootDevice.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x14008B4F8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x140091A74 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140092650 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall ProcessLogonFailure(
        CFveAutoPtr *this,
        void *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r15
  int FailedCountForSID; // eax
  unsigned int v12; // ebx
  unsigned int v14; // ebx
  void *v15; // rcx
  unsigned int MaxDevicePasswordFailedAttempts; // eax
  unsigned int v17; // edi
  CSession *v18; // rax
  unsigned __int16 v19; // dx
  int v20; // eax
  unsigned int v21; // esi

  v6 = a6;
  LODWORD(a6) = 0;
  *v6 = 0;
  FailedCountForSID = CFveAutoPtr::GetFailedCountForSID(this, a2, (unsigned int *)&a6);
  v12 = FailedCountForSID;
  if ( FailedCountForSID )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        FailedCountForSID);
    }
    return v12;
  }
  v14 = (unsigned int)a6;
  v15 = 0LL;
  if ( (int)a6 + 1 >= (unsigned int)a6 )
    v14 = (_DWORD)a6 + 1;
  if ( !a5 )
    v15 = a2;
  MaxDevicePasswordFailedAttempts = GetMaxDevicePasswordFailedAttempts(v15);
  v17 = MaxDevicePasswordFailedAttempts;
  if ( !MaxDevicePasswordFailedAttempts )
    return 0LL;
  if ( v14 >= MaxDevicePasswordFailedAttempts )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v19 = 54;
LABEL_28:
    WPP_SF_(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
LABEL_29:
    LockAndRebootDevice(this, a2, a3, a4);
    return 0LL;
  }
  v20 = CFveAutoPtr::SetFailedCountForSID(this, a2, v14, (int *)&a6);
  v21 = v20;
  if ( !v20 )
  {
    if ( !(_DWORD)a6 )
    {
      if ( v17 < 2 || v14 >= v17 - 2 )
      {
        *v6 = 1;
        WLEventWrite(&WLEvt_EASSpeedBumpReachedWarning_Info, a2, a3, a4);
      }
      return 0LL;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v19 = 56;
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v20);
  }
  return v21;
}
