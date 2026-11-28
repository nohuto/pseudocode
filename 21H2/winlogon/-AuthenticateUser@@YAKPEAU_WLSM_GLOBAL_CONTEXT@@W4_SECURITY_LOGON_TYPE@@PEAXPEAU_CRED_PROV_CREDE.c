/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009730
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002FC0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BCF0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x1400092E0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400096D0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000AF14 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x14000B094 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000B14C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000B928 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x14001DFC8 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400376A8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003AEA4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14003E544 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14003FA10 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14003FE90 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140073FF8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x14007898C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x14007900C (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x14007BBA4 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x14007CCF0 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140093104 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x1400933AC (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x14009B760 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14009BE54 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A1874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall AuthenticateUser(
        RTL_SRWLOCK **a1,
        unsigned int a2,
        void *a3,
        struct _CRED_PROV_CREDENTIAL *a4,
        struct _LUID *a5,
        void **a6,
        struct _QUOTA_LIMITS *a7,
        void **a8,
        unsigned int *a9,
        unsigned __int32 *a10,
        int *SubStatus,
        int *a12)
{
  RTL_SRWLOCK **v15; // rbx
  PTOKEN_GROUPS v16; // rdi
  CFveAutoPtr *v17; // r14
  char *GlobalTraceLoggingActivity; // rdx
  int v19; // eax
  int v20; // esi
  unsigned int IsKnownAuthenticationPackage; // eax
  ULONG v22; // ebx
  ULONG v23; // r8d
  _LUID *v24; // r9
  HANDLE ProcessHeap; // rax
  _TOKEN_GROUPS *v26; // rax
  __int64 v27; // rdx
  RTL_SRWLOCK **v28; // rsi
  unsigned int v29; // edi
  ULONG v30; // eax
  __int64 v31; // rdx
  const char *v32; // r8
  __int64 v33; // rcx
  _TOKEN_SOURCE *v34; // r9
  __int64 v35; // r10
  NTSTATUS LocallyUniqueId; // eax
  int v37; // eax
  int v38; // eax
  int *v39; // r12
  ULONG v40; // r14d
  int v41; // eax
  ULONG v42; // esi
  char *v43; // r13
  int *v44; // rdx
  __int64 v45; // rcx
  bool v46; // dl
  char *v47; // rax
  CMachine *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r9
  int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // ebx
  unsigned int v54; // eax
  CMachine *v55; // rcx
  __int64 v56; // rdx
  CMachine *v57; // rcx
  __int64 v58; // rdx
  __int64 Ptr_high; // rcx
  int v60; // ebx
  CMachine *v61; // rcx
  __int64 v62; // rdx
  unsigned __int32 v63; // eax
  unsigned int v64; // eax
  HANDLE v65; // rax
  CFveAutoPtr *v66; // rcx
  int Ptr; // ecx
  int v69; // ecx
  __int64 v70; // rax
  ULONG UserDataCount[2]; // [rsp+A8h] [rbp-628h]
  ULONG UserDataCounta[2]; // [rsp+A8h] [rbp-628h]
  unsigned int SourceContext; // [rsp+C0h] [rbp-610h]
  char *v75; // [rsp+128h] [rbp-5A8h]
  char v76; // [rsp+13Ch] [rbp-594h]
  bool v77; // [rsp+13Dh] [rbp-593h] BYREF
  CFveAutoPtr *v78; // [rsp+140h] [rbp-590h] BYREF
  ULONG AuthenticationInformationLength; // [rsp+148h] [rbp-588h]
  ULONG AuthenticationPackage; // [rsp+14Ch] [rbp-584h]
  PTOKEN_GROUPS LocalGroups; // [rsp+150h] [rbp-580h]
  int v82; // [rsp+158h] [rbp-578h]
  unsigned int v83; // [rsp+15Ch] [rbp-574h]
  int v84; // [rsp+160h] [rbp-570h]
  int v85; // [rsp+164h] [rbp-56Ch] BYREF
  int v86; // [rsp+168h] [rbp-568h] BYREF
  ULONG v87; // [rsp+16Ch] [rbp-564h] BYREF
  int v88; // [rsp+170h] [rbp-560h] BYREF
  unsigned int v89; // [rsp+174h] [rbp-55Ch]
  PLUID LogonId; // [rsp+178h] [rbp-558h]
  int v91; // [rsp+180h] [rbp-550h] BYREF
  int v92; // [rsp+184h] [rbp-54Ch] BYREF
  int v93; // [rsp+188h] [rbp-548h] BYREF
  unsigned int v94; // [rsp+18Ch] [rbp-544h] BYREF
  unsigned int v95; // [rsp+190h] [rbp-540h] BYREF
  int v96; // [rsp+194h] [rbp-53Ch] BYREF
  PVOID AuthenticationInformation; // [rsp+198h] [rbp-538h]
  CFveAutoPtr *v98; // [rsp+1A0h] [rbp-530h]
  unsigned int v99; // [rsp+1A8h] [rbp-528h]
  int v100; // [rsp+1ACh] [rbp-524h] BYREF
  ULONG v101; // [rsp+1B0h] [rbp-520h] BYREF
  unsigned int v102; // [rsp+1B4h] [rbp-51Ch] BYREF
  unsigned int v103; // [rsp+1B8h] [rbp-518h] BYREF
  int v104; // [rsp+1BCh] [rbp-514h] BYREF
  int v105; // [rsp+1C0h] [rbp-510h]
  int *v106; // [rsp+1C8h] [rbp-508h]
  PHANDLE Token; // [rsp+1D0h] [rbp-500h]
  __int64 v108; // [rsp+1D8h] [rbp-4F8h] BYREF
  _OWORD v109[2]; // [rsp+1E0h] [rbp-4F0h] BYREF
  _TOKEN_SOURCE *v110; // [rsp+200h] [rbp-4D0h]
  PQUOTA_LIMITS Quotas; // [rsp+208h] [rbp-4C8h]
  PULONG ProfileBufferLength; // [rsp+210h] [rbp-4C0h]
  PVOID *ProfileBuffer; // [rsp+218h] [rbp-4B8h]
  HANDLE LsaHandle[3]; // [rsp+220h] [rbp-4B0h] BYREF
  __int64 v115; // [rsp+238h] [rbp-498h]
  int v116; // [rsp+240h] [rbp-490h]
  int v117; // [rsp+244h] [rbp-48Ch]
  __int64 v118; // [rsp+248h] [rbp-488h] BYREF
  const char *v119; // [rsp+250h] [rbp-480h]
  __int64 v120; // [rsp+258h] [rbp-478h]
  __int64 v121; // [rsp+260h] [rbp-470h]
  int *v122; // [rsp+268h] [rbp-468h]
  _QWORD v123[2]; // [rsp+270h] [rbp-460h] BYREF
  EVENT_DESCRIPTOR v124; // [rsp+280h] [rbp-450h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+290h] [rbp-440h] BYREF
  EVENT_DESCRIPTOR v126; // [rsp+2A0h] [rbp-430h] BYREF
  int v127; // [rsp+2B0h] [rbp-420h]
  _STRING DestinationString; // [rsp+2B8h] [rbp-418h] BYREF
  int v129; // [rsp+2C8h] [rbp-408h] BYREF
  int v130; // [rsp+2CCh] [rbp-404h]
  _TOKEN_SOURCE v131; // [rsp+2D8h] [rbp-3F8h] BYREF
  _WORD v132[2]; // [rsp+2E8h] [rbp-3E8h] BYREF
  int v133; // [rsp+2ECh] [rbp-3E4h]
  __int128 v134; // [rsp+2F0h] [rbp-3E0h]
  int v135; // [rsp+300h] [rbp-3D0h]
  _BYTE v136[320]; // [rsp+308h] [rbp-3C8h] BYREF
  _BYTE v137[320]; // [rsp+448h] [rbp-288h] BYREF
  PVOID v138; // [rsp+588h] [rbp-148h] BYREF
  int v139; // [rsp+590h] [rbp-140h]
  int v140; // [rsp+594h] [rbp-13Ch]
  void *v141; // [rsp+598h] [rbp-138h]
  int v142; // [rsp+5A0h] [rbp-130h]
  int v143; // [rsp+5A4h] [rbp-12Ch]
  __int64 *v144; // [rsp+5A8h] [rbp-128h]
  __int64 v145; // [rsp+5B0h] [rbp-120h]
  int *v146; // [rsp+5B8h] [rbp-118h]
  __int64 v147; // [rsp+5C0h] [rbp-110h]
  unsigned int *v148; // [rsp+5C8h] [rbp-108h]
  __int64 v149; // [rsp+5D0h] [rbp-100h]
  PVOID v150; // [rsp+5D8h] [rbp-F8h] BYREF
  int v151; // [rsp+5E0h] [rbp-F0h]
  int v152; // [rsp+5E4h] [rbp-ECh]
  void *v153; // [rsp+5E8h] [rbp-E8h]
  int v154; // [rsp+5F0h] [rbp-E0h]
  int v155; // [rsp+5F4h] [rbp-DCh]
  __int64 *v156; // [rsp+5F8h] [rbp-D8h]
  __int64 v157; // [rsp+600h] [rbp-D0h]
  int *v158; // [rsp+608h] [rbp-C8h]
  __int64 v159; // [rsp+610h] [rbp-C0h]
  ULONG *v160; // [rsp+618h] [rbp-B8h]
  __int64 v161; // [rsp+620h] [rbp-B0h]
  PVOID UserData; // [rsp+628h] [rbp-A8h] BYREF
  int v163; // [rsp+630h] [rbp-A0h]
  int v164; // [rsp+634h] [rbp-9Ch]
  void *v165; // [rsp+638h] [rbp-98h]
  int v166; // [rsp+640h] [rbp-90h]
  int v167; // [rsp+644h] [rbp-8Ch]
  _QWORD *v168; // [rsp+648h] [rbp-88h]
  __int64 v169; // [rsp+650h] [rbp-80h]
  unsigned int *v170; // [rsp+658h] [rbp-78h]
  __int64 v171; // [rsp+660h] [rbp-70h]
  bool *v172; // [rsp+668h] [rbp-68h]
  __int64 v173; // [rsp+670h] [rbp-60h]
  ULONG *v174; // [rsp+678h] [rbp-58h]
  __int64 v175; // [rsp+680h] [rbp-50h]

  v15 = a1;
  v123[1] = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  LsaHandle[1] = a10;
  LsaHandle[2] = SubStatus;
  v122 = a12;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  v16 = 0LL;
  LocalGroups = 0LL;
  v85 = 0;
  v86 = 0;
  v95 = 0;
  v94 = 0;
  v92 = 0;
  v98 = 0LL;
  v17 = 0LL;
  v78 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *SubStatus = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  v75 = GlobalTraceLoggingActivity;
  if ( GlobalTraceLoggingActivity
    && (unsigned int)dword_1400CC788 > 5
    && (qword_1400CC798 & 0x200000000000LL) != 0
    && (qword_1400CC7A0 & 0x200000000000LL) == qword_1400CC7A0 )
  {
    Ptr = (int)v15[2][11].Ptr;
    v103 = a2;
    v104 = Ptr;
    v118 = 0x1000000LL;
    v148 = &v103;
    v149 = 4LL;
    v146 = &v104;
    v147 = 4LL;
    v144 = &v118;
    v145 = 8LL;
    *(_DWORD *)&v124.Id = 184549376;
    *(_DWORD *)&v124.Level = 5;
    v124.Keyword = 0x200000000000LL;
    v138 = EventInformation;
    v139 = *(unsigned __int16 *)EventInformation;
    v140 = 2;
    v141 = &unk_1400B4144;
    v142 = 69;
    v143 = 1;
    v89 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      RegHandle,
      &v124,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&v138);
  }
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v136);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v76 = 1;
    v70 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v137);
    WinlogonProvider::AuthenticateUser::operator=(v136, v70);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v137);
  }
  else
  {
    v76 = 0;
  }
  if ( a2 != 2 && a2 != 7 && ((int)a2 <= 9 || (int)a2 > 11 && a2 != 13) )
  {
    v19 = 0;
LABEL_65:
    v89 = v19;
    v84 = v19;
    goto LABEL_10;
  }
  if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
  {
    v19 = 1;
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  v19 = 0;
  v84 = 0;
  v89 = 0;
LABEL_10:
  if ( !v19 )
    goto LABEL_11;
  v91 = 0;
  v47 = (char *)WLAlloc(0x88uLL);
  v17 = (CFveAutoPtr *)v47;
  v78 = (CFveAutoPtr *)v47;
  if ( !v47 )
  {
    v22 = 14;
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v49 = 11LL;
    v50 = 14LL;
    goto LABEL_71;
  }
  *(_QWORD *)v47 = 0LL;
  *((_QWORD *)v47 + 1) = 0LL;
  *((_DWORD *)v47 + 4) = 0;
  *((_QWORD *)v47 + 3) = 0LL;
  *((_QWORD *)v47 + 4) = 0LL;
  *(_QWORD *)(v47 + 108) = 0LL;
  *((_QWORD *)v47 + 15) = 0LL;
  *((_QWORD *)v47 + 16) = 0LL;
  memset_0(v47 + 40, 0, 0x44uLL);
  v98 = v17;
  v52 = CFveAutoPtr::Initialize(v17, v51, &v91);
  v53 = v52;
  if ( v52 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v52);
    }
    if ( !v91 )
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v53);
  }
  v54 = EASTamperingDetected(v17, &v92);
  v22 = v54;
  if ( v54 )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v49 = 13LL;
    v50 = v54;
LABEL_71:
    WPP_SF_D(*((_QWORD *)v48 + 2), v49, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v50);
LABEL_86:
    v28 = a1;
LABEL_87:
    v39 = (int *)a10;
LABEL_88:
    v43 = v75;
    v44 = SubStatus;
    goto LABEL_211;
  }
  if ( v92 )
  {
    v22 = 5;
    goto LABEL_86;
  }
  v15 = a1;
LABEL_11:
  v93 = 0;
  v20 = 0;
  v105 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   (CGlobalStore *)*v15,
                                   AuthenticationPackage,
                                   &v93);
  v22 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v49 = 14LL;
    v50 = IsKnownAuthenticationPackage;
    goto LABEL_71;
  }
  v23 = AuthenticationInformationLength;
  if ( v93 )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v22 = 87;
      v55 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v56 = 15LL;
LABEL_98:
      WPP_SF_D(
        *((_QWORD *)v55 + 2),
        v56,
        &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
        AuthenticationInformationLength);
      goto LABEL_86;
    }
    v24 = (_LUID *)AuthenticationInformation;
    v127 = *(_DWORD *)AuthenticationInformation;
    if ( v127 == 513 )
    {
      v20 = 1;
      v105 = 1;
    }
  }
  else
  {
    v24 = (_LUID *)AuthenticationInformation;
  }
  if ( !v93 || v20 )
    goto LABEL_21;
  if ( AuthenticationInformationLength < 4 )
  {
    v22 = 87;
    v55 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v56 = 16LL;
    goto LABEL_98;
  }
  if ( v24->LowPart != 2 )
  {
    switch ( v24->LowPart )
    {
      case 6u:
      case 0xDu:
        goto LABEL_20;
      case 7u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x40 )
          {
            v24[7] = *LogonId;
            goto LABEL_21;
          }
          v22 = 87;
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v56 = 18LL;
            goto LABEL_98;
          }
        }
        else
        {
          v22 = 87;
          v57 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v58 = 17LL;
            goto LABEL_110;
          }
        }
        goto LABEL_86;
      case 8u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x30 )
          {
            v24[5] = *LogonId;
            goto LABEL_21;
          }
          v22 = 87;
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v56 = 20LL;
            goto LABEL_98;
          }
        }
        else
        {
          v22 = 87;
          v57 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v58 = 19LL;
            goto LABEL_110;
          }
        }
        goto LABEL_86;
      case 0xAu:
        goto LABEL_150;
      case 0xBu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x28 )
          {
            v24[4] = *LogonId;
LABEL_150:
            if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v24, v23) )
              goto LABEL_21;
            v22 = 87;
            v57 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v58 = 25LL;
              goto LABEL_110;
            }
          }
          else
          {
            v22 = 87;
            v55 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v56 = 24LL;
              goto LABEL_98;
            }
          }
        }
        else
        {
          v22 = 87;
          v57 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v58 = 23LL;
            goto LABEL_110;
          }
        }
        goto LABEL_86;
      case 0xFu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x50 )
          {
            v24[9] = *LogonId;
            goto LABEL_21;
          }
          v22 = 87;
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v56 = 22LL;
            goto LABEL_98;
          }
        }
        else
        {
          v22 = 87;
          v57 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v58 = 21LL;
            goto LABEL_110;
          }
        }
        break;
      default:
        goto LABEL_21;
    }
    goto LABEL_86;
  }
LABEL_20:
  if ( a2 == 7 )
  {
    v22 = 87;
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v58 = 26LL;
LABEL_110:
      WPP_SF_(*((_QWORD *)v57 + 2), v58, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
    goto LABEL_86;
  }
LABEL_21:
  ProcessHeap = GetProcessHeap();
  v26 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v16 = v26;
  LocalGroups = v26;
  if ( !v26 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
    v22 = 14;
    goto LABEL_86;
  }
  v26->GroupCount = 2;
  v26->Groups[0].Sid = a3;
  v26->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v26[1].GroupCount = g_pSidLocal;
  LODWORD(v26[1].Groups[0].Sid) = 7;
  v106 = &v129;
  v83 = 16;
  v129 = 2;
  v130 = 16777343;
  v28 = a1;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
  {
    Ptr_high = HIDWORD(a1[2][18].Ptr);
    v117 = Ptr_high;
    if ( (_DWORD)Ptr_high != 3 )
    {
      v100 = 0;
      v60 = 0;
      memset(v109, 0, sizeof(v109));
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(Ptr_high, v27) )
        v60 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v109, 32, &v100);
      LOBYTE(v130) = 0;
      HIBYTE(v130) = 0;
      if ( v60 )
      {
        if ( LOWORD(v109[0]) == 2 )
        {
          LOWORD(v129) = 2;
          HIWORD(v129) = WORD2(v109[0]);
          v130 = DWORD2(v109[0]);
        }
        else if ( LOWORD(v109[0]) == 23 )
        {
          v132[0] = 23;
          v133 = DWORD2(v109[0]);
          v132[1] = WORD2(v109[0]);
          v135 = HIDWORD(v109[1]);
          v134 = *(_OWORD *)((char *)v109 + 12);
          v106 = (int *)v132;
          v83 = 28;
        }
      }
    }
  }
  v29 = 0;
  v82 = 0;
  v30 = CGlobalStore::GetLsaHandle((CGlobalStore *)*a1, LsaHandle);
  v22 = v30;
  if ( v30 )
  {
    v61 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_177;
    }
    v62 = 28LL;
    goto LABEL_176;
  }
  v31 = 2147483646LL;
  v121 = 2147483646LL;
  v32 = "User32  ";
  v119 = "User32  ";
  v33 = 8LL;
  v120 = 8LL;
  v34 = &v131;
  v110 = &v131;
  v35 = 0LL;
  v115 = 0LL;
  while ( v33 )
  {
    if ( !v31 || !*v32 )
      goto LABEL_30;
    v34->SourceName[0] = *v32;
    v34 = (_TOKEN_SOURCE *)((char *)v34 + 1);
    v110 = v34;
    v119 = ++v32;
    v120 = --v33;
    v121 = --v31;
    v115 = ++v35;
  }
  v34 = (_TOKEN_SOURCE *)((char *)v34 - 1);
  v110 = v34;
  v115 = v35 - 1;
LABEL_30:
  v34->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v131.SourceIdentifier);
  v30 = RtlNtStatusToDosError(LocallyUniqueId);
  v22 = v30;
  if ( v30 )
  {
    v61 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_177;
    }
    v62 = 29LL;
LABEL_176:
    WPP_SF_D(*((_QWORD *)v61 + 2), v62, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v30);
LABEL_177:
    v16 = LocalGroups;
    v17 = v78;
    goto LABEL_87;
  }
  if ( a2 <= 0xA )
  {
    v37 = 1156;
    if ( _bittest(&v37, a2) )
    {
      v29 = 128;
      v82 = 128;
    }
  }
  v38 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 1) != 0 )
  {
    v29 |= 0x100u;
    v82 = v29;
  }
  if ( (v38 & 2) != 0 )
  {
    v29 |= 0x2000u;
    v82 = v29;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !(unsigned int)IsUserManagerServiceAvailable() )
  {
    SeciAllocateAndSetIPAddress(v106, v83, &v85);
    SeciAllocateAndSetCallFlags(v29, &v86);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
    v16 = LocalGroups;
    v40 = AuthenticationInformationLength;
    v63 = LsaLogonUser(
            LsaHandle[0],
            &DestinationString,
            (SECURITY_LOGON_TYPE)a2,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            LocalGroups,
            &v131,
            ProfileBuffer,
            ProfileBufferLength,
            LogonId,
            Token,
            Quotas,
            SubStatus);
    v39 = (int *)a10;
    *a10 = v63;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      UserDataCounta[0] = *SubStatus;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34LL,
        &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
        v63,
        *(_QWORD *)UserDataCounta);
    }
    *v122 = 1;
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  v116 = HIDWORD((*a1)[11].Ptr);
  v39 = (int *)a10;
  SourceContext = v29;
  v16 = LocalGroups;
  v40 = AuthenticationInformationLength;
  v41 = UMgrLogonUser(
          &DestinationString,
          a2,
          AuthenticationPackage,
          AuthenticationInformation,
          AuthenticationInformationLength,
          LocalGroups,
          &v131,
          SourceContext,
          v116,
          v106,
          v83,
          ProfileBuffer,
          ProfileBufferLength,
          LogonId,
          Token,
          Quotas,
          a10,
          SubStatus);
  v42 = v41;
  if ( v41 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("usermgr.dll", (unsigned int)v41, *a10);
    v22 = (unsigned __int16)v42;
    if ( (v42 & 0x1FFF0000) != 0x70000 )
      v22 = v42;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v42);
    }
    v17 = v78;
    v28 = a1;
    goto LABEL_88;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    UserDataCount[0] = *SubStatus;
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
      *a10,
      *(_QWORD *)UserDataCount);
  }
  v28 = a1;
LABEL_46:
  v43 = v75;
  if ( v75
    && (unsigned int)dword_1400CC788 > 5
    && (qword_1400CC798 & 0x200000000000LL) != 0
    && (qword_1400CC7A0 & 0x200000000000LL) == qword_1400CC7A0 )
  {
    v46 = *v39 >= 0;
    v99 = (unsigned int)v28[2][11].Ptr;
    v101 = *SubStatus;
    v77 = v46;
    v102 = v99;
    v123[0] = 0x1000000LL;
    v174 = &v101;
    v175 = 4LL;
    v172 = &v77;
    v173 = 1LL;
    v170 = &v102;
    v171 = 4LL;
    v168 = v123;
    v169 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = EventInformation;
    v163 = *(unsigned __int16 *)EventInformation;
    v164 = 2;
    v165 = &unk_1400B3CE8;
    v166 = 94;
    v167 = 1;
    AuthenticationPackage = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v75 + 8), 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v44 = SubStatus;
  if ( *v39 >= 0 )
  {
    v45 = (unsigned int)*SubStatus;
    if ( (int)(v45 + 0x80000000) >= 0 && (_DWORD)v45 != -1073741232 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v45, SubStatus);
      v44 = SubStatus;
    }
  }
  v96 = 0;
  if ( v84 )
  {
    if ( !CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v28, &v95)
      && !(unsigned int)CGlobalStore::GetMsv10Package((CGlobalStore *)*v28, &v94) )
    {
      v64 = EASApplyLogonPolicy(LsaHandle[0], v95, v94, AuthenticationInformation, v40, *v39, v98, *Token, &v96);
      if ( v64 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v64);
        }
      }
    }
    v44 = SubStatus;
  }
  LODWORD(v28[2][37].Ptr) = v96;
  v17 = v78;
LABEL_211:
  if ( v22 )
  {
    *v39 = -1073741715;
    *v44 = -1073741595;
  }
  else if ( *v39 < 0 )
  {
    v22 = RtlNtStatusToDosError(*v39);
  }
  if ( v16 )
  {
    v65 = GetProcessHeap();
    HeapFree(v65, 0, v16);
    LocalGroups = 0LL;
  }
  v66 = v98;
  if ( v98 )
    CFveAutoPtr::Free(v98);
  if ( v17 )
    UHHeapFree(&v78);
  if ( v85 || v86 )
    SeciFreeCallContext(v66, v44);
  if ( v43
    && (unsigned int)dword_1400CC788 > 5
    && (qword_1400CC798 & 0x200000000000LL) != 0
    && (qword_1400CC7A0 & 0x200000000000LL) == qword_1400CC7A0 )
  {
    v69 = (int)v28[2][11].Ptr;
    v87 = v22;
    v88 = v69;
    v108 = 0x1000000LL;
    v160 = &v87;
    v161 = 4LL;
    v158 = &v88;
    v159 = 4LL;
    v156 = &v108;
    v157 = 8LL;
    *(_DWORD *)&v126.Id = 184549376;
    *(_DWORD *)&v126.Level = 5;
    v126.Keyword = 0x200000000000LL;
    v150 = EventInformation;
    v151 = *(unsigned __int16 *)EventInformation;
    v152 = 2;
    v153 = &unk_1400B3C9B;
    v154 = 65;
    v155 = 1;
    v99 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &v126, (LPCGUID)(v43 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v150);
  }
  if ( v76 )
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v136, *v39, *SubStatus);
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v136);
  return v22;
}
