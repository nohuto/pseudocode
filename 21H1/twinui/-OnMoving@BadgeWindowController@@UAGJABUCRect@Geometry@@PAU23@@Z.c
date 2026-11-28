/*
 * XREFs of ?OnMoving@BadgeWindowController@@UAGJABUCRect@Geometry@@PAU23@@Z @ 0x1023DE60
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
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@Z @ 0x1023C573 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z @ 0x1023D218 (-EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z.c)
 *     ?StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEXW4BadgeState@@W4InputMode@23@@Z @ 0x1023E4B2 (-StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEXW4Ba.c)
 */

void *__stdcall BadgeWindowController::OnMoving(
        BadgeWindowController *this,
        const struct Geometry::CRect *a2,
        struct Geometry::CRect *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v6; // esi
  int v7; // ecx
  struct WindowManagementLogging *v8; // eax
  struct WindowManagementLogging *v9; // eax
  unsigned int v10; // [esp+10h] [ebp-198h]
  const char *v11; // [esp+14h] [ebp-194h]
  int v12; // [esp+18h] [ebp-190h]
  void **v13; // [esp+20h] [ebp-188h] BYREF
  char v14[12]; // [esp+24h] [ebp-184h] BYREF
  int v15; // [esp+30h] [ebp-178h]
  int v16; // [esp+3Ch] [ebp-16Ch]
  GUID v17; // [esp+44h] [ebp-164h] BYREF
  char v18[104]; // [esp+64h] [ebp-144h] BYREF
  volatile signed __int32 *v19; // [esp+CCh] [ebp-DCh] BYREF
  volatile signed __int32 *v20; // [esp+D8h] [ebp-D0h] BYREF
  int v21; // [esp+DCh] [ebp-CCh] BYREF
  char v22[12]; // [esp+E0h] [ebp-C8h] BYREF
  int v23; // [esp+ECh] [ebp-BCh]
  int v24; // [esp+F8h] [ebp-B0h]
  GUID v25; // [esp+100h] [ebp-A8h] BYREF
  char v26[104]; // [esp+120h] [ebp-88h] BYREF
  volatile signed __int32 *v27; // [esp+188h] [ebp-20h] BYREF
  volatile signed __int32 *v28; // [esp+194h] [ebp-14h] BYREF
  int v29; // [esp+1A4h] [ebp-4h]
  int retaddr; // [esp+1ACh] [ebp+4h]

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 3) = 0;
  v3 = BadgeWindowController::EnsureValidBadgeRect(
         *((_DWORD **)this + 4),
         a3,
         *(_DWORD *)a2,
         *((_DWORD *)a2 + 1),
         *((_DWORD *)a2 + 2),
         *((_DWORD *)a2 + 3));
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( **((_DWORD **)this + 16) != 1 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 32))(
             *(_DWORD *)(**((_DWORD **)this + 3) + 32),
             *((_DWORD *)this + 3));
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v21,
        (int)"EnterpriseChromeEDPGlyphDrag",
        v7);
      v21 = (int)&EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::StartActivity(&v21, v6, 0);
      v29 = 0;
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v13,
        &v21,
        0);
      v13 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      LOBYTE(v29) = 1;
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=((_DWORD *)this + 10, &v13);
      LOBYTE(v29) = 0;
      v13 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v13);
      LOBYTE(v29) = 2;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v20);
      LOBYTE(v29) = 4;
      wil::details::shared_buffer::reset(&v19);
      LOBYTE(v29) = 3;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
      if ( v16 == 1 )
      {
        v16 = 2;
        v8 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v8 + 1), &v17);
      }
      v16 = 3;
      LOBYTE(v29) = 2;
      if ( v15 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
      v29 = -1;
      v21 = (int)&EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v21);
      v29 = 5;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
      LOBYTE(v29) = 7;
      wil::details::shared_buffer::reset(&v27);
      LOBYTE(v29) = 6;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v26);
      if ( v24 == 1 )
      {
        v24 = 2;
        v9 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v9 + 1), &v25);
      }
      v24 = 3;
      LOBYTE(v29) = 5;
      if ( v23 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
      v29 = -1;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      350,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v3,
      v10,
      v11,
      v12);
    return v4;
  }
}
