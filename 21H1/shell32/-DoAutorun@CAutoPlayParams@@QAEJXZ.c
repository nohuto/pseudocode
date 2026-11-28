/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861
 * Callers:
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z @ 0x69A60494 (-SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SGHPBG0@Z @ 0x69AAC6B1 (-DriveLettersAreSame@CMountPoint@@SGHPBG0@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SGJXZ @ 0x69ACA60D (-ClearDirectVolume@CAutoPlayParams@@SGJXZ.c)
 *     ?IsAutoplayDisabled@@YGHXZ @ 0x69ACB9C4 (-IsAutoplayDisabled@@YGHXZ.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AAEXXZ @ 0x69ACCDA5 (-_AddAutoplayVerb@CAutoPlayParams@@AAEXXZ.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z @ 0x69ACDB13 (-_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AAEHXZ @ 0x69ACDD95 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AAEHXZ.c)
 *     ?_IsFixedDiskOnServer@CAutoPlayParams@@AAEHXZ @ 0x69ACDE5D (-_IsFixedDiskOnServer@CAutoPlayParams@@AAEHXZ.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AAEHXZ @ 0x69ACDE8E (-_IsForegroundAppRequestCD@CAutoPlayParams@@AAEHXZ.c)
 *     ?_IsJustDocked@CAutoPlayParams@@AAEHXZ @ 0x69ACE04D (-_IsJustDocked@CAutoPlayParams@@AAEHXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6 (-_ProcessAutoRunFile@CMountPoint@@QAEHXZ.c)
 *     _IsDirectXAppRunningFullScreen@0 @ 0x69CBCAE8 (_IsDirectXAppRunningFullScreen@0.c)
 */

int __thiscall CAutoPlayParams::DoAutorun(CAutoPlayParams *this)
{
  int v2; // ebx
  HWND v3; // edi
  CAutoPlayParams *v4; // ecx
  int v5; // edx
  int v6; // eax
  char v7; // al
  unsigned int v9; // [esp+14h] [ebp-1Ch]
  _BYTE v10[20]; // [esp+18h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_Logic_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      13,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v2 = 0;
  v9 = 0;
  v3 = 0;
  CMountPoint::_ProcessAutoRunFile(*((CMountPoint **)this + 7));
  if ( CMountPoint::_ExtractDriveLetter(*((WCHAR **)this + 5)) )
  {
    CAutoPlayParams::_AddAutoplayVerb(this);
    if ( CAutoPlayParams::_pszDirectVolume
      && CAutoPlayParams::_hwndDirectHasForeground
      && CMountPoint::DriveLettersAreSame(*((WCHAR **)this + 5)) )
    {
      v3 = CAutoPlayParams::_hwndDirectHasForeground;
      v9 = 66;
      CAutoPlayParams::_hwndDirectHasForeground = 0;
      CAutoPlayParams::ClearDirectVolume();
    }
    if ( CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(*((CMountPoint **)this + 7)) )
    {
      if ( CAutoPlayParams::_IsCurrentDesktopActiveConsole(v4) )
      {
        if ( CAutoPlayParams::_IsJustDocked(this) )
        {
          SQMAutoPlayAction((void *)5);
        }
        else if ( IsDirectXAppRunningFullScreen() )
        {
          SQMAutoPlayAction((void *)6);
        }
        else if ( IsAutoplayDisabled() )
        {
          SQMAutoPlayAction((void *)9);
        }
        else if ( CAutoPlayParams::_IsFixedDiskOnServer(this) )
        {
          SQMAutoPlayAction((void *)7);
        }
        else if ( *((_DWORD *)this + 8)
               && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 8))
               && (*(_DWORD *)(*(_DWORD *)(v5 + 556) + 44) & 0x8000) == 0 )
        {
          if ( GetAsyncKeyState(16) < 0 )
          {
            v6 = CAutoPlayParams::PromptUser(this, v9 | 0x21, v3);
LABEL_25:
            v2 = v6;
            v7 = 1;
LABEL_33:
            if ( v3 && !v7 )
              DestroyWindow(v3);
            goto LABEL_36;
          }
          if ( CAutoPlayParams::_IsForegroundAppRequestCD(this) )
          {
            SQMAutoPlayAction((void *)8);
          }
          else if ( CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 3), 0x10000000u) )
          {
            v6 = CAutoPlayParams::PromptUser(this, v9, v3);
            goto LABEL_25;
          }
        }
      }
      else
      {
        SQMAutoPlayAction((void *)4);
      }
    }
    v7 = 0;
    goto LABEL_33;
  }
LABEL_36:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v4,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_Logic_Stop,
      (int)v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return v2;
}
