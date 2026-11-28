/*
 * XREFs of ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812 (-AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z.c)
 *     ?MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D730 (-MoveSizeStart@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AAEXXZ @ 0x1023E0B7 (-ReevaluateTargetView@BadgeWindowController@@AAEXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 *     ?ViewForgotten@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EAB0 (-ViewForgotten@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB80 (-ViewLostForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAE?AV123@XZ @ 0x1023E849 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 */

void *__thiscall BadgeWindowController::DetachFromTargetView(BadgeWindowController *this)
{
  int v2; // ecx
  struct WindowManagementLogging *v3; // eax
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-C8h]
  const char *v8; // [esp+4h] [ebp-C4h]
  void **v9; // [esp+8h] [ebp-C0h] BYREF
  char v10[12]; // [esp+Ch] [ebp-BCh] BYREF
  int v11; // [esp+18h] [ebp-B0h]
  int v12; // [esp+24h] [ebp-A4h]
  GUID v13; // [esp+2Ch] [ebp-9Ch] BYREF
  char v14[104]; // [esp+4Ch] [ebp-7Ch] BYREF
  volatile signed __int32 *v15; // [esp+B4h] [ebp-14h] BYREF
  volatile signed __int32 *v16; // [esp+C0h] [ebp-8h] BYREF
  int retaddr; // [esp+CCh] [ebp+4h]

  if ( (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 24))(
         *(_DWORD *)(**((_DWORD **)this + 4) + 24),
         *((_DWORD *)this + 4)) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 76))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 76),
      *((_DWORD *)this + 4));
  }
  if ( **((_DWORD **)this + 17) == 1 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
      (char *)this + 44,
      &v9);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v9,
      v2);
    v9 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v9);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v16);
    wil::details::shared_buffer::reset(&v15);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
    if ( v12 == 1 )
    {
      v12 = 2;
      v3 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v3 + 1), &v13);
    }
    v12 = 3;
    if ( v11 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 16))(
                 *(_DWORD *)(**((_DWORD **)this + 4) + 16),
                 *((_DWORD *)this + 4));
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 4) + 52))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 52),
      *((_DWORD *)this + 4),
      0);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      639,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v4,
      v7,
      v8,
      (int)v9);
    return v5;
  }
}
