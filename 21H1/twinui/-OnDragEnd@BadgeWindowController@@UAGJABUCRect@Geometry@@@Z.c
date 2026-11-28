/*
 * XREFs of ?OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z @ 0x1023D7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UAGJPAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x1023E050 (-PersistBadgeOffsetForView@BadgeWindowController@@UAGJPAUIApplicationView@@IW4PersistPositionFla.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A (-StartCollapseTimer@BadgeWindowController@@AAEJXZ.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAE?AV123@XZ @ 0x1023E849 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PAI@Z @ 0x1023ECCE (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUC.c)
 */

void *__stdcall BadgeWindowController::OnDragEnd(BadgeWindowController *this, const struct Geometry::CRect *a2)
{
  int v2; // ecx
  struct WindowManagementLogging *v3; // eax
  void *started; // eax
  int v5; // edi
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  void *v9; // esi
  int v10; // edx
  int v12; // [esp-Ch] [ebp-120h]
  unsigned int v13; // [esp+0h] [ebp-114h]
  const char *v14; // [esp+4h] [ebp-110h]
  int v15; // [esp+8h] [ebp-10Ch]
  _BYTE v16[40]; // [esp+10h] [ebp-104h] BYREF
  BadgeWindowController *v17; // [esp+38h] [ebp-DCh]
  int v18; // [esp+3Ch] [ebp-D8h] BYREF
  const struct Geometry::CRect *v19; // [esp+40h] [ebp-D4h]
  void **v20; // [esp+44h] [ebp-D0h] BYREF
  _BYTE v21[12]; // [esp+48h] [ebp-CCh] BYREF
  int v22; // [esp+54h] [ebp-C0h]
  int v23; // [esp+60h] [ebp-B4h]
  GUID v24; // [esp+68h] [ebp-ACh] BYREF
  _BYTE v25[104]; // [esp+88h] [ebp-8Ch] BYREF
  volatile signed __int32 *v26; // [esp+F0h] [ebp-24h] BYREF
  volatile signed __int32 *v27; // [esp+FCh] [ebp-18h] BYREF
  int v28; // [esp+110h] [ebp-4h]
  void *retaddr; // [esp+118h] [ebp+4h]

  v19 = a2;
  v17 = this;
  if ( **((_DWORD **)this + 16) == 1 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
      (char *)this + 40,
      &v20);
    v28 = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v20,
      v2);
    v28 = -1;
    v20 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v20);
    v28 = 1;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v27);
    LOBYTE(v28) = 3;
    wil::details::shared_buffer::reset(&v26);
    LOBYTE(v28) = 2;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v25);
    if ( v23 == 1 )
    {
      v23 = 2;
      v3 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v3 + 1), &v24);
    }
    v23 = 3;
    LOBYTE(v28) = 1;
    if ( v22 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
    v28 = -1;
  }
  if ( (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 32))(
         *(_DWORD *)(**((_DWORD **)this + 3) + 32),
         *((_DWORD *)this + 3)) == 1 )
  {
    started = (void *)BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 4));
    if ( (int)started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        started,
        v13,
        v14,
        v15);
  }
  v5 = *((_DWORD *)this + 3);
  v6 = *((_DWORD *)this + 4);
  v12 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v5 + 36))(*(_DWORD *)(*(_DWORD *)v5 + 36));
  v7 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v5 + 32))(*(_DWORD *)(*(_DWORD *)v5 + 32));
  v8 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, const struct Geometry::CRect *, int))(*(_DWORD *)v5 + 28))(
         *(_DWORD *)(*(_DWORD *)v5 + 28),
         v5,
         v16,
         v19,
         v7);
  v9 = (void *)BadgeWindowUtils::ComputeBadgeOffsetForView(v6, v8, v5, v12, v5, &v18);
  if ( (int)v9 < 0 )
  {
    v10 = 476;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      v10,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v9,
      v13,
      v14,
      v15);
    return v9;
  }
  v9 = (void *)BadgeWindowController::PersistBadgeOffsetForView((char *)v17 - 4, *((_DWORD *)v17 + 4), v18, 3);
  if ( (int)v9 < 0 )
  {
    v10 = 477;
    goto LABEL_14;
  }
  return v9;
}
