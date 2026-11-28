/*
 * XREFs of ?OnKeyDown@BadgeWindowController@@UAGJI@Z @ 0x1023DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E9E6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9E6C.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@Z @ 0x1023C573 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z @ 0x1023D218 (-EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UAGJPAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x1023E050 (-PersistBadgeOffsetForView@BadgeWindowController@@UAGJPAUIApplicationView@@IW4PersistPositionFla.c)
 *     ?StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEXW4BadgeState@@W4InputMode@23@@Z @ 0x1023E4B2 (-StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEXW4Ba.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAE?AV123@XZ @ 0x1023E849 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PAI@Z @ 0x1023ECCE (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUC.c)
 */

void *__stdcall BadgeWindowController::OnKeyDown(BadgeWindowController *this, unsigned int a2)
{
  int v2; // eax
  int v3; // ebx
  void *v4; // esi
  int v5; // edx
  int v7; // esi
  int v8; // ecx
  struct WindowManagementLogging *v9; // eax
  struct WindowManagementLogging *v10; // eax
  int v11; // edi
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  void *v15; // eax
  int v16; // ecx
  struct WindowManagementLogging *v17; // eax
  int v18; // [esp-Ch] [ebp-2BCh]
  unsigned int v19; // [esp+0h] [ebp-2B0h]
  const char *v20; // [esp+4h] [ebp-2ACh]
  int v21; // [esp+8h] [ebp-2A8h]
  _BYTE v22[40]; // [esp+10h] [ebp-2A0h] BYREF
  int v23; // [esp+38h] [ebp-278h] BYREF
  BadgeWindowController *v24; // [esp+3Ch] [ebp-274h]
  void **v25; // [esp+40h] [ebp-270h] BYREF
  _BYTE v26[12]; // [esp+44h] [ebp-26Ch] BYREF
  int v27; // [esp+50h] [ebp-260h]
  int v28; // [esp+5Ch] [ebp-254h]
  GUID v29; // [esp+64h] [ebp-24Ch] BYREF
  _BYTE v30[104]; // [esp+84h] [ebp-22Ch] BYREF
  volatile signed __int32 *v31; // [esp+ECh] [ebp-1C4h] BYREF
  volatile signed __int32 *v32; // [esp+F8h] [ebp-1B8h] BYREF
  void **v33; // [esp+100h] [ebp-1B0h] BYREF
  _BYTE v34[12]; // [esp+104h] [ebp-1ACh] BYREF
  int v35; // [esp+110h] [ebp-1A0h]
  int v36; // [esp+11Ch] [ebp-194h]
  GUID v37; // [esp+124h] [ebp-18Ch] BYREF
  _BYTE v38[104]; // [esp+144h] [ebp-16Ch] BYREF
  volatile signed __int32 *v39; // [esp+1ACh] [ebp-104h] BYREF
  volatile signed __int32 *v40; // [esp+1B8h] [ebp-F8h] BYREF
  int v41; // [esp+1C0h] [ebp-F0h] BYREF
  _BYTE v42[12]; // [esp+1C4h] [ebp-ECh] BYREF
  int v43; // [esp+1D0h] [ebp-E0h]
  int v44; // [esp+1DCh] [ebp-D4h]
  GUID v45; // [esp+1E4h] [ebp-CCh] BYREF
  _BYTE v46[104]; // [esp+204h] [ebp-ACh] BYREF
  volatile signed __int32 *v47; // [esp+26Ch] [ebp-44h] BYREF
  volatile signed __int32 *v48; // [esp+278h] [ebp-38h] BYREF
  int v49[2]; // [esp+280h] [ebp-30h] BYREF
  int v50; // [esp+288h] [ebp-28h]
  int v51; // [esp+28Ch] [ebp-24h]
  _DWORD v52[7]; // [esp+290h] [ebp-20h] BYREF
  int v53; // [esp+2ACh] [ebp-4h]
  void *retaddr; // [esp+2B4h] [ebp+4h]

  v24 = this;
  if ( !(*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 24))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 24),
          *((_DWORD *)this + 3))
    && (a2 == 37 || a2 == 39) )
  {
    if ( GetKeyState(17) < 0 || GetSystemMetrics(30) / 2 <= 1 )
      v2 = 1;
    else
      v2 = GetSystemMetrics(30) / 2;
    v3 = v2 * (2 * (a2 == 39) - 1);
    (*(void (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 3) + 44))(
      *(_DWORD *)(**((_DWORD **)this + 3) + 44),
      *((_DWORD *)this + 3),
      v49);
    v49[0] += v3;
    v50 += v3;
    memset(v52, 0, 16);
    v4 = BadgeWindowController::EnsureValidBadgeRect(*((_DWORD **)v24 + 4), v52, v49[0], v49[1], v50, v51);
    if ( (int)v4 < 0 )
    {
      v5 = 392;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v5,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v4,
        v19,
        v20,
        v21);
      return v4;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**((_DWORD **)v24 + 3) + 40))(
                   *(_DWORD *)(**((_DWORD **)v24 + 3) + 40),
                   *((_DWORD *)v24 + 3),
                   v52);
    if ( (int)v4 < 0 )
    {
      v5 = 393;
      goto LABEL_10;
    }
    if ( **((_DWORD **)v24 + 16) != 1 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v24 + 3) + 32))(
             *(_DWORD *)(**((_DWORD **)v24 + 3) + 32),
             *((_DWORD *)v24 + 3));
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v41,
        (int)"EnterpriseChromeEDPGlyphDrag",
        v8);
      v41 = (int)&EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::StartActivity(&v41, v7, 1);
      v53 = 0;
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v33,
        &v41,
        0);
      v33 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      LOBYTE(v53) = 1;
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=((_DWORD *)v24 + 10, &v33);
      LOBYTE(v53) = 0;
      v33 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v33);
      LOBYTE(v53) = 2;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v40);
      LOBYTE(v53) = 4;
      wil::details::shared_buffer::reset(&v39);
      LOBYTE(v53) = 3;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v38);
      if ( v36 == 1 )
      {
        v36 = 2;
        v9 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v9 + 1), &v37);
      }
      v36 = 3;
      LOBYTE(v53) = 2;
      if ( v35 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
      v53 = -1;
      v41 = (int)&EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v41);
      v53 = 5;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v48);
      LOBYTE(v53) = 7;
      wil::details::shared_buffer::reset(&v47);
      LOBYTE(v53) = 6;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v46);
      if ( v44 == 1 )
      {
        v44 = 2;
        v10 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), &v45);
      }
      v44 = 3;
      LOBYTE(v53) = 5;
      if ( v43 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v42);
      v53 = -1;
    }
    v11 = *((_DWORD *)v24 + 3);
    v12 = *((_DWORD *)v24 + 4);
    v18 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v11 + 36))(*(_DWORD *)(*(_DWORD *)v11 + 36));
    v13 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v11 + 32))(*(_DWORD *)(*(_DWORD *)v11 + 32));
    v14 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, _DWORD *, int))(*(_DWORD *)v11 + 28))(
            *(_DWORD *)(*(_DWORD *)v11 + 28),
            v11,
            v22,
            v52,
            v13);
    if ( BadgeWindowUtils::ComputeBadgeOffsetForView(v12, v14, v11, v18, v11, &v23) >= 0 )
    {
      v15 = (void *)BadgeWindowController::PersistBadgeOffsetForView((char *)v24 - 4, *((_DWORD *)v24 + 4), v23, 3);
      if ( (int)v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v15,
          v19,
          v20,
          v21);
    }
  }
  else if ( a2 == 13 || a2 == 27 )
  {
    if ( (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 24),
           *((_DWORD *)this + 3)) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 76))(
        *(_DWORD *)(**((_DWORD **)this + 3) + 76),
        *((_DWORD *)this + 3));
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 24))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 24),
      *((_DWORD *)this + 4));
    if ( **((_DWORD **)this + 16) == 1 )
    {
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
        (char *)this + 40,
        &v25);
      v53 = 8;
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (int)&v25,
        v16);
      v53 = -1;
      v25 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v25);
      v53 = 9;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
      LOBYTE(v53) = 11;
      wil::details::shared_buffer::reset(&v31);
      LOBYTE(v53) = 10;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
      if ( v28 == 1 )
      {
        v28 = 2;
        v17 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v17 + 1), &v29);
      }
      v28 = 3;
      LOBYTE(v53) = 9;
      if ( v27 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
      v53 = -1;
    }
  }
  return 0;
}
