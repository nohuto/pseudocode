/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QAEJXZ @ 0x102C6A47
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z @ 0x102C6ECA (-ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AAPAUHWND__@@$$QAW4ActivationType@CMessageDialogHelper@@@Z @ 0x102C66CB (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Deta_ea_102C66CB.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x102C6F48 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AAEJXZ @ 0x102C6FF4 (-_AddDialogButtons@CLockScreenConsentDialog@@AAEJXZ.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ @ 0x102C7238 (-_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AAEJXZ @ 0x102C732A (-_SetDialogTitle@CLockScreenConsentDialog@@AAEJXZ.c)
 */

int __thiscall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  CMessageDialogHelper **v2; // ebx
  int v3; // esi
  enum tagCOWAIT_FLAGS v4; // ecx
  int v5; // ecx
  int v7; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v8[16]; // [esp+10h] [ebp-14h] BYREF

  v7 = 1;
  v2 = (CMessageDialogHelper **)((char *)this + 12);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         this,
         &v7,
         (int *)this + 3);
  if ( v3 >= 0 )
  {
    v3 = CLockScreenConsentDialog::_SetDialogTitle((HINSTANCE)this);
    if ( v3 >= 0 )
    {
      v3 = CLockScreenConsentDialog::_SetDialogContent(this);
      if ( v3 >= 0 )
      {
        v3 = CLockScreenConsentDialog::_AddDialogButtons(this);
        if ( v3 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&LockScreen_AddDialogDisplayed_Start,
              v4,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v8);
          v3 = CMessageDialogHelper::ShowMessageDialogAndWait(*v2, v4);
          if ( v3 >= 0 )
            *((_BYTE *)this + 16) = *((_DWORD *)*v2 + 10) == 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&LockScreen_AddDialogDisplayed_Stop,
              v5,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v8);
        }
      }
    }
  }
  return v3;
}
