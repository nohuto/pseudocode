/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z @ 0x1019FB40
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1019EED7 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1019F19F (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z @ 0x1019F500 (-GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QAEXXZ @ 0x1019FE6A (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1019FF6E (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CGJPAUHWND__@@@Z @ 0x101A0B19 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CGJPAUHWND__@@@Z.c)
 *     ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x101A0B90 (-get@-$static_lazy@VAccessibilityDockLogging@@@details@wil@@QAEPAVAccessibilityDockLogging@@P6AX.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101A0BFE (-reset@-$shared_object@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CAccessibilityDock::ReserveDockingSpace(
        void *ecx0,
        IUnknown **this,
        IUnknown *a3,
        HMONITOR a4,
        unsigned int a5)
{
  int AvailableSize; // esi
  signed int LastError; // eax
  bool v7; // sf
  void *v8; // ecx
  int v9; // ecx
  int v10; // eax
  HWND v12; // [esp+0h] [ebp-FCh]
  unsigned int v13; // [esp+10h] [ebp-ECh] BYREF
  unsigned int v14; // [esp+14h] [ebp-E8h] BYREF
  int v15; // [esp+18h] [ebp-E4h] BYREF
  void **v16; // [esp+1Ch] [ebp-E0h] BYREF
  _BYTE v17[12]; // [esp+20h] [ebp-DCh] BYREF
  int v18; // [esp+2Ch] [ebp-D0h]
  int v19; // [esp+38h] [ebp-C4h]
  GUID v20; // [esp+40h] [ebp-BCh] BYREF
  _BYTE v21[104]; // [esp+60h] [ebp-9Ch] BYREF
  volatile signed __int32 *v22; // [esp+C8h] [ebp-34h] BYREF
  _BYTE v23[8]; // [esp+D4h] [ebp-28h] BYREF
  _BYTE v24[28]; // [esp+DCh] [ebp-20h] BYREF
  int v25; // [esp+F8h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Start,
      ecx0,
      1,
      v24);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"ReserveDockingSpace",
    (int)ecx0);
  v16 = &AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity((AccessibilityDockTelemetry::ReserveDockingSpace *)&v16);
  if ( a3 )
  {
    if ( GetWindowBand(a3, &v15) )
      goto LABEL_9;
    LastError = GetLastError();
    AvailableSize = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      AvailableSize = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
    {
LABEL_9:
      if ( v15 == 2 )
      {
        AvailableSize = CAccessibilityDock::_s_WindowBelongsToCallingProcess(v12);
        if ( AvailableSize >= 0 )
        {
          if ( !this[7] || this[7] == a3 )
          {
            AvailableSize = CAccessibilityDock::GetAvailableSize(v8, this, a4, &v13, &v14);
            if ( AvailableSize >= 0 )
            {
              if ( a5 > v14 )
              {
                AvailableSize = -2144927184;
              }
              else
              {
                AvailableSize = 0;
                this[7] = a3;
              }
            }
          }
          else
          {
            AvailableSize = -2144927183;
          }
        }
      }
      else
      {
        AvailableSize = -2147024891;
      }
    }
  }
  else
  {
    AvailableSize = -2147467259;
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(AvailableSize);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Stop,
      v9,
      1,
      v24);
  v16 = &AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v16);
  wil::details::shared_object<wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AccessibilityDockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v23);
  v25 = 0;
  wil::details::shared_buffer::reset(&v22);
  v25 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v10 = wil::details::static_lazy<AccessibilityDockLogging>::get(_lambda_c435d250d17cac5f85b5a0dbb02268ed_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v10 + 4), &v20);
  }
  v19 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return AvailableSize;
}
