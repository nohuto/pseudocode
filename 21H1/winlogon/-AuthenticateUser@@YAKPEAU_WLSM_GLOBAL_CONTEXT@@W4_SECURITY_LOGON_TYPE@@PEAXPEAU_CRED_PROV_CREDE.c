/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140011E20
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014530 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x1400119D0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140013604 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140013784 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14001383C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140014160 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400267E8 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140036980 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003B394 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14003C128 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14003C208 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14003C328 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140069C40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x14006E80C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x14006EEC4 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140071A40 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x140072B80 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140089294 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x14008953C (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400919A0 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140092094 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  __int64 v39; // rcx
  int *v40; // r12
  ULONG v41; // r14d
  int v42; // eax
  ULONG v43; // esi
  char *v44; // r13
  int *v45; // rdx
  __int64 v46; // rcx
  bool v47; // dl
  _QWORD *v48; // rax
  CSession *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r9
  int v52; // edx
  unsigned int v53; // eax
  unsigned int v54; // ebx
  unsigned int v55; // eax
  CSession *v56; // rcx
  __int64 v57; // rdx
  CSession *v58; // rcx
  __int64 v59; // rdx
  __int64 Ptr_high; // rcx
  int v61; // ebx
  CSession *v62; // rcx
  __int64 v63; // rdx
  unsigned __int32 v64; // eax
  unsigned int v65; // eax
  HANDLE v66; // rax
  CFveAutoPtr *v67; // rcx
  int Ptr; // ecx
  int v70; // ecx
  __int64 v71; // rax
  unsigned int SourceContext; // [rsp+C0h] [rbp-610h]
  char *v74; // [rsp+128h] [rbp-5A8h]
  char v75; // [rsp+13Ch] [rbp-594h]
  bool v76; // [rsp+13Dh] [rbp-593h] BYREF
  CFveAutoPtr *v77; // [rsp+140h] [rbp-590h] BYREF
  ULONG AuthenticationInformationLength; // [rsp+148h] [rbp-588h]
  ULONG AuthenticationPackage; // [rsp+14Ch] [rbp-584h]
  PTOKEN_GROUPS LocalGroups; // [rsp+150h] [rbp-580h]
  int v81; // [rsp+158h] [rbp-578h]
  unsigned int v82; // [rsp+15Ch] [rbp-574h]
  int v83; // [rsp+160h] [rbp-570h]
  int v84; // [rsp+164h] [rbp-56Ch] BYREF
  int v85; // [rsp+168h] [rbp-568h] BYREF
  ULONG v86; // [rsp+16Ch] [rbp-564h] BYREF
  int v87; // [rsp+170h] [rbp-560h] BYREF
  unsigned int v88; // [rsp+174h] [rbp-55Ch]
  PLUID LogonId; // [rsp+178h] [rbp-558h]
  int v90; // [rsp+180h] [rbp-550h] BYREF
  int v91; // [rsp+184h] [rbp-54Ch] BYREF
  int v92; // [rsp+188h] [rbp-548h] BYREF
  unsigned int v93; // [rsp+18Ch] [rbp-544h] BYREF
  unsigned int v94; // [rsp+190h] [rbp-540h] BYREF
  int v95; // [rsp+194h] [rbp-53Ch] BYREF
  PVOID AuthenticationInformation; // [rsp+198h] [rbp-538h]
  CFveAutoPtr *v97; // [rsp+1A0h] [rbp-530h]
  unsigned int v98; // [rsp+1A8h] [rbp-528h]
  int v99; // [rsp+1ACh] [rbp-524h] BYREF
  int v100; // [rsp+1B0h] [rbp-520h] BYREF
  unsigned int v101; // [rsp+1B4h] [rbp-51Ch] BYREF
  unsigned int v102; // [rsp+1B8h] [rbp-518h] BYREF
  int v103; // [rsp+1BCh] [rbp-514h] BYREF
  int v104; // [rsp+1C0h] [rbp-510h]
  int *v105; // [rsp+1C8h] [rbp-508h]
  PHANDLE Token; // [rsp+1D0h] [rbp-500h]
  __int64 v107; // [rsp+1D8h] [rbp-4F8h] BYREF
  _OWORD v108[2]; // [rsp+1E0h] [rbp-4F0h] BYREF
  _TOKEN_SOURCE *v109; // [rsp+200h] [rbp-4D0h]
  PQUOTA_LIMITS Quotas; // [rsp+208h] [rbp-4C8h]
  PULONG ProfileBufferLength; // [rsp+210h] [rbp-4C0h]
  PVOID *ProfileBuffer; // [rsp+218h] [rbp-4B8h]
  HANDLE LsaHandle[3]; // [rsp+220h] [rbp-4B0h] BYREF
  __int64 v114; // [rsp+238h] [rbp-498h]
  int v115; // [rsp+240h] [rbp-490h]
  int v116; // [rsp+244h] [rbp-48Ch]
  __int64 v117; // [rsp+248h] [rbp-488h] BYREF
  const char *v118; // [rsp+250h] [rbp-480h]
  __int64 v119; // [rsp+258h] [rbp-478h]
  __int64 v120; // [rsp+260h] [rbp-470h]
  int *v121; // [rsp+268h] [rbp-468h]
  _QWORD v122[2]; // [rsp+270h] [rbp-460h] BYREF
  EVENT_DESCRIPTOR v123; // [rsp+280h] [rbp-450h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+290h] [rbp-440h] BYREF
  EVENT_DESCRIPTOR v125; // [rsp+2A0h] [rbp-430h] BYREF
  int v126; // [rsp+2B0h] [rbp-420h]
  _STRING DestinationString; // [rsp+2B8h] [rbp-418h] BYREF
  int v128; // [rsp+2C8h] [rbp-408h] BYREF
  int v129; // [rsp+2CCh] [rbp-404h]
  _TOKEN_SOURCE v130; // [rsp+2D8h] [rbp-3F8h] BYREF
  _WORD v131[2]; // [rsp+2E8h] [rbp-3E8h] BYREF
  int v132; // [rsp+2ECh] [rbp-3E4h]
  __int128 v133; // [rsp+2F0h] [rbp-3E0h]
  int v134; // [rsp+300h] [rbp-3D0h]
  _BYTE v135[320]; // [rsp+308h] [rbp-3C8h] BYREF
  _BYTE v136[320]; // [rsp+448h] [rbp-288h] BYREF
  PVOID v137; // [rsp+588h] [rbp-148h] BYREF
  int v138; // [rsp+590h] [rbp-140h]
  int v139; // [rsp+594h] [rbp-13Ch]
  void *v140; // [rsp+598h] [rbp-138h]
  int v141; // [rsp+5A0h] [rbp-130h]
  int v142; // [rsp+5A4h] [rbp-12Ch]
  __int64 *v143; // [rsp+5A8h] [rbp-128h]
  __int64 v144; // [rsp+5B0h] [rbp-120h]
  int *v145; // [rsp+5B8h] [rbp-118h]
  __int64 v146; // [rsp+5C0h] [rbp-110h]
  unsigned int *v147; // [rsp+5C8h] [rbp-108h]
  __int64 v148; // [rsp+5D0h] [rbp-100h]
  PVOID v149; // [rsp+5D8h] [rbp-F8h] BYREF
  int v150; // [rsp+5E0h] [rbp-F0h]
  int v151; // [rsp+5E4h] [rbp-ECh]
  void *v152; // [rsp+5E8h] [rbp-E8h]
  int v153; // [rsp+5F0h] [rbp-E0h]
  int v154; // [rsp+5F4h] [rbp-DCh]
  __int64 *v155; // [rsp+5F8h] [rbp-D8h]
  __int64 v156; // [rsp+600h] [rbp-D0h]
  int *v157; // [rsp+608h] [rbp-C8h]
  __int64 v158; // [rsp+610h] [rbp-C0h]
  ULONG *v159; // [rsp+618h] [rbp-B8h]
  __int64 v160; // [rsp+620h] [rbp-B0h]
  PVOID UserData; // [rsp+628h] [rbp-A8h] BYREF
  int v162; // [rsp+630h] [rbp-A0h]
  int v163; // [rsp+634h] [rbp-9Ch]
  void *v164; // [rsp+638h] [rbp-98h]
  int v165; // [rsp+640h] [rbp-90h]
  int v166; // [rsp+644h] [rbp-8Ch]
  _QWORD *v167; // [rsp+648h] [rbp-88h]
  __int64 v168; // [rsp+650h] [rbp-80h]
  unsigned int *v169; // [rsp+658h] [rbp-78h]
  __int64 v170; // [rsp+660h] [rbp-70h]
  bool *v171; // [rsp+668h] [rbp-68h]
  __int64 v172; // [rsp+670h] [rbp-60h]
  int *v173; // [rsp+678h] [rbp-58h]
  __int64 v174; // [rsp+680h] [rbp-50h]

  v15 = a1;
  v122[1] = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  LsaHandle[1] = a10;
  LsaHandle[2] = SubStatus;
  v121 = a12;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  v16 = 0LL;
  LocalGroups = 0LL;
  v84 = 0;
  v85 = 0;
  v94 = 0;
  v93 = 0;
  v91 = 0;
  v97 = 0LL;
  v17 = 0LL;
  v77 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *SubStatus = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  v74 = GlobalTraceLoggingActivity;
  if ( GlobalTraceLoggingActivity
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x200000000000LL) != 0
    && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
  {
    Ptr = (int)v15[2][11].Ptr;
    v102 = a2;
    v103 = Ptr;
    v117 = 0x1000000LL;
    v147 = &v102;
    v148 = 4LL;
    v145 = &v103;
    v146 = 4LL;
    v143 = &v117;
    v144 = 8LL;
    *(_DWORD *)&v123.Id = 184549376;
    *(_DWORD *)&v123.Level = 5;
    v123.Keyword = 0x200000000000LL;
    v137 = EventInformation;
    v138 = *(unsigned __int16 *)EventInformation;
    v139 = 2;
    v140 = &unk_1400A9390;
    v141 = 69;
    v142 = 1;
    v88 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      RegHandle,
      &v123,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&v137);
  }
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v135);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v75 = 1;
    v71 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v136);
    WinlogonProvider::AuthenticateUser::operator=(v135, v71);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v136);
  }
  else
  {
    v75 = 0;
  }
  if ( a2 != 2 && a2 != 7 && ((int)a2 <= 9 || (int)a2 > 11 && a2 != 13) )
  {
    v19 = 0;
LABEL_65:
    v88 = v19;
    v83 = v19;
    goto LABEL_10;
  }
  if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
  {
    v19 = 1;
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  v19 = 0;
  v83 = 0;
  v88 = 0;
LABEL_10:
  if ( !v19 )
    goto LABEL_11;
  v90 = 0;
  v48 = WLAlloc(0x88uLL);
  v17 = (CFveAutoPtr *)v48;
  v77 = (CFveAutoPtr *)v48;
  if ( !v48 )
  {
    v22 = 14;
    v49 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v50 = 11LL;
    v51 = 14LL;
    goto LABEL_71;
  }
  *v48 = 0LL;
  v48[1] = 0LL;
  *((_DWORD *)v48 + 4) = 0;
  v48[3] = 0LL;
  v48[4] = 0LL;
  *(_QWORD *)((char *)v48 + 108) = 0LL;
  v48[15] = 0LL;
  v48[16] = 0LL;
  memset_0(v48 + 5, 0, 0x44uLL);
  v97 = v17;
  v53 = CFveAutoPtr::Initialize(v17, v52, &v90);
  v54 = v53;
  if ( v53 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v53);
    }
    if ( !v90 )
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v54);
  }
  v55 = EASTamperingDetected(v17, &v91);
  v22 = v55;
  if ( v55 )
  {
    v49 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v50 = 13LL;
    v51 = v55;
LABEL_71:
    WPP_SF_D(*((_QWORD *)v49 + 2), v50, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v51);
LABEL_86:
    v28 = a1;
LABEL_87:
    v40 = (int *)a10;
LABEL_88:
    v44 = v74;
    v45 = SubStatus;
    goto LABEL_211;
  }
  if ( v91 )
  {
    v22 = 5;
    goto LABEL_86;
  }
  v15 = a1;
LABEL_11:
  v92 = 0;
  v20 = 0;
  v104 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   (CGlobalStore *)*v15,
                                   AuthenticationPackage,
                                   &v92);
  v22 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v49 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v50 = 14LL;
    v51 = IsKnownAuthenticationPackage;
    goto LABEL_71;
  }
  v23 = AuthenticationInformationLength;
  if ( v92 )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v22 = 87;
      v56 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v57 = 15LL;
LABEL_98:
      WPP_SF_D(
        *((_QWORD *)v56 + 2),
        v57,
        &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
        AuthenticationInformationLength);
      goto LABEL_86;
    }
    v24 = (_LUID *)AuthenticationInformation;
    v126 = *(_DWORD *)AuthenticationInformation;
    if ( v126 == 513 )
    {
      v20 = 1;
      v104 = 1;
    }
  }
  else
  {
    v24 = (_LUID *)AuthenticationInformation;
  }
  if ( !v92 || v20 )
    goto LABEL_21;
  if ( AuthenticationInformationLength < 4 )
  {
    v22 = 87;
    v56 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v57 = 16LL;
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
          v56 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v57 = 18LL;
            goto LABEL_98;
          }
        }
        else
        {
          v22 = 87;
          v58 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v59 = 17LL;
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
          v56 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v57 = 20LL;
            goto LABEL_98;
          }
        }
        else
        {
          v22 = 87;
          v58 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v59 = 19LL;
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
            v58 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v59 = 25LL;
              goto LABEL_110;
            }
          }
          else
          {
            v22 = 87;
            v56 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v57 = 24LL;
              goto LABEL_98;
            }
          }
        }
        else
        {
          v22 = 87;
          v58 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v59 = 23LL;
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
          v56 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v57 = 22LL;
            goto LABEL_98;
          }
        }
        else
        {
          v22 = 87;
          v58 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v59 = 21LL;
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
    v58 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v59 = 26LL;
LABEL_110:
      WPP_SF_(*((_QWORD *)v58 + 2), v59, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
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
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
    v22 = 14;
    goto LABEL_86;
  }
  v26->GroupCount = 2;
  v26->Groups[0].Sid = a3;
  v26->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v26[1].GroupCount = g_pSidLocal;
  LODWORD(v26[1].Groups[0].Sid) = 7;
  v105 = &v128;
  v82 = 16;
  v128 = 2;
  v129 = 16777343;
  v28 = a1;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
  {
    Ptr_high = HIDWORD(a1[2][18].Ptr);
    v116 = Ptr_high;
    if ( (_DWORD)Ptr_high != 3 )
    {
      v99 = 0;
      v61 = 0;
      memset(v108, 0, sizeof(v108));
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(Ptr_high, v27) )
        v61 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v108, 32, &v99);
      LOBYTE(v129) = 0;
      HIBYTE(v129) = 0;
      if ( v61 )
      {
        if ( LOWORD(v108[0]) == 2 )
        {
          LOWORD(v128) = 2;
          HIWORD(v128) = WORD2(v108[0]);
          v129 = DWORD2(v108[0]);
        }
        else if ( LOWORD(v108[0]) == 23 )
        {
          v131[0] = 23;
          v132 = DWORD2(v108[0]);
          v131[1] = WORD2(v108[0]);
          v134 = HIDWORD(v108[1]);
          v133 = *(_OWORD *)((char *)v108 + 12);
          v105 = (int *)v131;
          v82 = 28;
        }
      }
    }
  }
  v29 = 0;
  v81 = 0;
  v30 = CGlobalStore::GetLsaHandle((CGlobalStore *)*a1, LsaHandle);
  v22 = v30;
  if ( v30 )
  {
    v62 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_177;
    }
    v63 = 28LL;
    goto LABEL_176;
  }
  v31 = 2147483646LL;
  v120 = 2147483646LL;
  v32 = "User32  ";
  v118 = "User32  ";
  v33 = 8LL;
  v119 = 8LL;
  v34 = &v130;
  v109 = &v130;
  v35 = 0LL;
  v114 = 0LL;
  while ( v33 )
  {
    if ( !v31 || !*v32 )
      goto LABEL_30;
    v34->SourceName[0] = *v32;
    v34 = (_TOKEN_SOURCE *)((char *)v34 + 1);
    v109 = v34;
    v118 = ++v32;
    v119 = --v33;
    v120 = --v31;
    v114 = ++v35;
  }
  v34 = (_TOKEN_SOURCE *)((char *)v34 - 1);
  v109 = v34;
  v114 = v35 - 1;
LABEL_30:
  v34->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v130.SourceIdentifier);
  v30 = RtlNtStatusToDosError(LocallyUniqueId);
  v22 = v30;
  if ( v30 )
  {
    v62 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_177;
    }
    v63 = 29LL;
LABEL_176:
    WPP_SF_D(*((_QWORD *)v62 + 2), v63, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v30);
LABEL_177:
    v16 = LocalGroups;
    v17 = v77;
    goto LABEL_87;
  }
  if ( a2 <= 0xA )
  {
    v37 = 1156;
    if ( _bittest(&v37, a2) )
    {
      v29 = 128;
      v81 = 128;
    }
  }
  v38 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 1) != 0 )
  {
    v29 |= 0x100u;
    v81 = v29;
  }
  if ( (v38 & 2) != 0 )
  {
    v29 |= 0x2000u;
    v81 = v29;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v39)
    || !(unsigned int)IsUserManagerServiceAvailable() )
  {
    SeciAllocateAndSetIPAddress(v105, v82, &v84);
    SeciAllocateAndSetCallFlags(v29, &v85);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
    v16 = LocalGroups;
    v41 = AuthenticationInformationLength;
    v64 = LsaLogonUser(
            LsaHandle[0],
            &DestinationString,
            (SECURITY_LOGON_TYPE)a2,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            LocalGroups,
            &v130,
            ProfileBuffer,
            ProfileBufferLength,
            LogonId,
            Token,
            Quotas,
            SubStatus);
    v40 = (int *)a10;
    *a10 = v64;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34LL,
        &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
        v64,
        *SubStatus);
    }
    *v121 = 1;
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  v115 = HIDWORD((*a1)[11].Ptr);
  v40 = (int *)a10;
  SourceContext = v29;
  v16 = LocalGroups;
  v41 = AuthenticationInformationLength;
  v42 = UMgrLogonUser(
          &DestinationString,
          a2,
          AuthenticationPackage,
          AuthenticationInformation,
          AuthenticationInformationLength,
          LocalGroups,
          &v130,
          SourceContext,
          v115,
          v105,
          v82,
          ProfileBuffer,
          ProfileBufferLength,
          LogonId,
          Token,
          Quotas,
          a10,
          SubStatus);
  v43 = v42;
  if ( v42 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("usermgr.dll", (unsigned int)v42, *a10);
    v22 = (unsigned __int16)v43;
    if ( (v43 & 0x1FFF0000) != 0x70000 )
      v22 = v43;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v43);
    }
    v17 = v77;
    v28 = a1;
    goto LABEL_88;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
      *a10,
      *SubStatus);
  }
  v28 = a1;
LABEL_46:
  v44 = v74;
  if ( v74
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x200000000000LL) != 0
    && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
  {
    v47 = *v40 >= 0;
    v98 = (unsigned int)v28[2][11].Ptr;
    v100 = *SubStatus;
    v76 = v47;
    v101 = v98;
    v122[0] = 0x1000000LL;
    v173 = &v100;
    v174 = 4LL;
    v171 = &v76;
    v172 = 1LL;
    v169 = &v101;
    v170 = 4LL;
    v167 = v122;
    v168 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = EventInformation;
    v162 = *(unsigned __int16 *)EventInformation;
    v163 = 2;
    v164 = &unk_1400A8F34;
    v165 = 94;
    v166 = 1;
    AuthenticationPackage = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v74 + 8), 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v45 = SubStatus;
  if ( *v40 >= 0 )
  {
    v46 = (unsigned int)*SubStatus;
    if ( (int)(v46 + 0x80000000) >= 0 && (_DWORD)v46 != -1073741232 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v46, SubStatus);
      v45 = SubStatus;
    }
  }
  v95 = 0;
  if ( v83 )
  {
    if ( !CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v28, &v94)
      && !(unsigned int)CGlobalStore::GetMsv10Package((CGlobalStore *)*v28, &v93) )
    {
      v65 = EASApplyLogonPolicy(LsaHandle[0], v94, v93, AuthenticationInformation, v41, *v40, v97, *Token, &v95);
      if ( v65 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v65);
        }
      }
    }
    v45 = SubStatus;
  }
  LODWORD(v28[2][37].Ptr) = v95;
  v17 = v77;
LABEL_211:
  if ( v22 )
  {
    *v40 = -1073741715;
    *v45 = -1073741595;
  }
  else if ( *v40 < 0 )
  {
    v22 = RtlNtStatusToDosError(*v40);
  }
  if ( v16 )
  {
    v66 = GetProcessHeap();
    HeapFree(v66, 0, v16);
    LocalGroups = 0LL;
  }
  v67 = v97;
  if ( v97 )
    CFveAutoPtr::Free(v97);
  if ( v17 )
    UHHeapFree((LPVOID *)&v77);
  if ( v84 || v85 )
    SeciFreeCallContext(v67, v45);
  if ( v44
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x200000000000LL) != 0
    && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
  {
    v70 = (int)v28[2][11].Ptr;
    v86 = v22;
    v87 = v70;
    v107 = 0x1000000LL;
    v159 = &v86;
    v160 = 4LL;
    v157 = &v87;
    v158 = 4LL;
    v155 = &v107;
    v156 = 8LL;
    *(_DWORD *)&v125.Id = 184549376;
    *(_DWORD *)&v125.Level = 5;
    v125.Keyword = 0x200000000000LL;
    v149 = EventInformation;
    v150 = *(unsigned __int16 *)EventInformation;
    v151 = 2;
    v152 = &unk_1400A8EE7;
    v153 = 65;
    v154 = 1;
    v98 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &v125, (LPCGUID)(v44 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v149);
  }
  if ( v75 )
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v135, *v40, *SubStatus);
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v135);
  return v22;
}
