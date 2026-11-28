/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x100DB120
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YGJPAUIApplicationView@@PAPAG@Z @ 0x100DBD90 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YGJPAUIApplicationView@@PAPAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@U4@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U2@U5@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564456644444ABU?$_tlgWrapperByVal@$00@@4744444@Z @ 0x1038CD3A (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1038CD3A.c)
 */

void __thiscall CSnapComponentTelemetry::ProcessView::Stop(int this, int *a2, const GUID *a3, char a4, int a5, char a6)
{
  int v7; // eax
  void (__thiscall *v8)(_DWORD, int *, LPCWSTR *); // ecx
  LPCGUID v9; // esi
  const GUID *v10; // eax
  int v11; // ecx
  GUID *v12; // eax
  unsigned int Data1; // eax
  const GUID *v14; // eax
  tagRECT *v15; // esi
  void *v16; // esi
  int v17; // eax
  int (__thiscall *v18)(_DWORD, int *, int *); // ecx
  void *v19; // eax
  int (__thiscall *v20)(_DWORD, int *, GUID *, int *); // ecx
  int *v21; // esi
  void *v22; // ebx
  int v23; // eax
  int *v24; // esi
  int v25; // ecx
  RTL_SRWLOCK *v26; // esi
  RTL_SRWLOCK *v27; // esi
  int *v28; // eax
  int v29; // ecx
  int v30; // esi
  const GUID *CurrentThreadId; // eax
  int v32; // ecx
  LPWSTR FileNameW; // edx
  const WCHAR *v34; // esi
  const GUID *v35; // eax
  LPWSTR v36; // ecx
  int v38; // ecx
  unsigned int v39; // ecx
  _DWORD *v40; // ecx
  int **v41; // esi
  int *v42; // ecx
  int v43; // eax
  int v44; // ecx
  ApplicationViewTraceLoggingHelpers *v45; // [esp+0h] [ebp-2A4h]
  SQM *v46; // [esp+0h] [ebp-2A4h]
  struct IApplicationView *v47; // [esp+4h] [ebp-2A0h]
  const char *v48; // [esp+4h] [ebp-2A0h]
  unsigned __int16 **v49; // [esp+8h] [ebp-29Ch]
  int v50; // [esp+8h] [ebp-29Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-294h] BYREF
  _DWORD v52[2]; // [esp+20h] [ebp-284h] BYREF
  LPWSTR v53; // [esp+28h] [ebp-27Ch] BYREF
  LONG bottom; // [esp+2Ch] [ebp-278h] BYREF
  int v55; // [esp+30h] [ebp-274h] BYREF
  LPVOID pv; // [esp+34h] [ebp-270h]
  int v57; // [esp+38h] [ebp-26Ch]
  int v58; // [esp+3Ch] [ebp-268h]
  int v59; // [esp+40h] [ebp-264h] BYREF
  int v60; // [esp+44h] [ebp-260h] BYREF
  int v61; // [esp+48h] [ebp-25Ch] BYREF
  LPCGUID v62; // [esp+4Ch] [ebp-258h] BYREF
  int v63; // [esp+50h] [ebp-254h] BYREF
  tagRECT v64; // [esp+54h] [ebp-250h] BYREF
  int v65; // [esp+64h] [ebp-240h] BYREF
  int v66; // [esp+68h] [ebp-23Ch] BYREF
  int v67; // [esp+6Ch] [ebp-238h] BYREF
  int v68; // [esp+70h] [ebp-234h] BYREF
  int v69; // [esp+74h] [ebp-230h] BYREF
  int v70; // [esp+78h] [ebp-22Ch] BYREF
  int v71; // [esp+7Ch] [ebp-228h] BYREF
  void (__stdcall *v72)(PSRWLOCK); // [esp+80h] [ebp-224h] BYREF
  RTL_SRWLOCK *v73; // [esp+84h] [ebp-220h] BYREF
  void (__stdcall *v74)(PSRWLOCK); // [esp+88h] [ebp-21Ch] BYREF
  int v75; // [esp+8Ch] [ebp-218h] BYREF
  int v76; // [esp+90h] [ebp-214h] BYREF
  void (__stdcall *v77)(PSRWLOCK); // [esp+94h] [ebp-210h] BYREF
  _DWORD *v78; // [esp+98h] [ebp-20Ch] BYREF
  int v79; // [esp+9Ch] [ebp-208h] BYREF
  int *v80; // [esp+A0h] [ebp-204h] BYREF
  _DWORD *v81; // [esp+A4h] [ebp-200h] BYREF
  int v82; // [esp+A8h] [ebp-1FCh] BYREF
  int v83; // [esp+ACh] [ebp-1F8h] BYREF
  int v84; // [esp+B0h] [ebp-1F4h] BYREF
  int v85; // [esp+B4h] [ebp-1F0h] BYREF
  int v86; // [esp+B8h] [ebp-1ECh] BYREF
  int v87; // [esp+BCh] [ebp-1E8h] BYREF
  int v88; // [esp+C0h] [ebp-1E4h] BYREF
  int v89; // [esp+C4h] [ebp-1E0h] BYREF
  int v90; // [esp+C8h] [ebp-1DCh] BYREF
  LPCGUID v91; // [esp+CCh] [ebp-1D8h] BYREF
  int v92; // [esp+D0h] [ebp-1D4h] BYREF
  const WCHAR *v93; // [esp+D4h] [ebp-1D0h] BYREF
  const unsigned __int16 *v94; // [esp+D8h] [ebp-1CCh] BYREF
  int v95; // [esp+DCh] [ebp-1C8h] BYREF
  LONG left; // [esp+E0h] [ebp-1C4h] BYREF
  LONG top; // [esp+E4h] [ebp-1C0h] BYREF
  LONG right; // [esp+E8h] [ebp-1BCh] BYREF
  LPCWSTR pszPath; // [esp+ECh] [ebp-1B8h] BYREF
  int v100; // [esp+F0h] [ebp-1B4h]
  int v101; // [esp+F4h] [ebp-1B0h]
  _DWORD *v102; // [esp+F8h] [ebp-1ACh]
  LPWSTR v103; // [esp+FCh] [ebp-1A8h]
  _DWORD *v104; // [esp+100h] [ebp-1A4h] BYREF
  _DWORD *v105; // [esp+104h] [ebp-1A0h] BYREF
  int v106; // [esp+108h] [ebp-19Ch] BYREF
  int v107; // [esp+10Ch] [ebp-198h] BYREF
  int v108; // [esp+110h] [ebp-194h] BYREF
  int v109; // [esp+114h] [ebp-190h] BYREF
  int v110; // [esp+118h] [ebp-18Ch] BYREF
  int v111; // [esp+11Ch] [ebp-188h] BYREF
  int v112; // [esp+120h] [ebp-184h] BYREF
  int v113; // [esp+124h] [ebp-180h] BYREF
  char v114; // [esp+128h] [ebp-17Ch] BYREF
  char v115; // [esp+129h] [ebp-17Bh] BYREF
  char v116; // [esp+12Ah] [ebp-17Ah] BYREF
  char v117; // [esp+12Bh] [ebp-179h] BYREF
  LPCGUID ActivityId; // [esp+12Ch] [ebp-178h]
  int v119; // [esp+130h] [ebp-174h] BYREF
  int v120; // [esp+134h] [ebp-170h]
  int v121; // [esp+138h] [ebp-16Ch]
  int v122; // [esp+13Ch] [ebp-168h]
  tagRECT rc; // [esp+140h] [ebp-164h] BYREF
  _DWORD v124[80]; // [esp+150h] [ebp-154h] BYREF
  int v125; // [esp+2A0h] [ebp-4h]

  ActivityId = a3;
  v102 = 0;
  pv = 0;
  v57 = -1;
  v58 = -1;
  ApplicationViewTraceLoggingHelpers::GetViewName(v45, v47, v49);
  v7 = *a2;
  pszPath = 0;
  v8 = *(void (__thiscall **)(_DWORD, int *, LPCWSTR *))(v7 + 68);
  v100 = -1;
  v101 = -1;
  v8(v8, a2, &pszPath);
  v9 = ActivityId;
  v113 = 0;
  v10 = *(const GUID **)(ActivityId->Data1 + 12);
  ActivityId = v10;
  if ( v10 == (const GUID *)CImmersiveMonitor::GetIdentity )
  {
    AcquireSRWLockShared(&SRWLock);
    v11 = *(_DWORD *)v9[2].Data4;
    if ( v11 )
    {
      ActivityId = 0;
      v113 = *(_DWORD *)(v11 + 4);
    }
    else
    {
      ActivityId = (LPCGUID)-2147023435;
    }
    ReleaseSRWLockShared(&SRWLock);
    v12 = (GUID *)ActivityId;
  }
  else
  {
    v12 = (GUID *)((int (__thiscall *)(const GUID *, LPCGUID, int *))ActivityId)(v10, v9, &v113);
  }
  if ( (int)v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      v12,
      (unsigned int)v46,
      v48,
      v50);
  Data1 = v9->Data1;
  memset(&rc, 0, sizeof(rc));
  v14 = *(const GUID **)(Data1 + 44);
  ActivityId = v14;
  if ( v14 == (const GUID *)CImmersiveMonitor::GetWorkArea )
  {
    AcquireSRWLockShared(&SRWLock);
    SetRectEmpty(&rc);
    v15 = *(tagRECT **)v9[2].Data4;
    if ( v15 )
      rc = v15[3];
    ReleaseSRWLockShared(&SRWLock);
    v16 = v15 != 0 ? 0 : (void *)-2147023435;
  }
  else
  {
    v16 = (void *)((int (__thiscall *)(const GUID *, LPCGUID, tagRECT *))ActivityId)(v14, v9, &rc);
  }
  if ( (int)v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      v16,
      (unsigned int)v46,
      v48,
      v50);
  v17 = *a2;
  v119 = 0;
  v18 = *(int (__thiscall **)(_DWORD, int *, int *))(v17 + 64);
  v120 = 0;
  v121 = 0;
  v122 = 0;
  v19 = (void *)v18(v18, a2, &v119);
  if ( (int)v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      v19,
      (unsigned int)v46,
      v48,
      v50);
  v20 = *(int (__thiscall **)(_DWORD, int *, GUID *, int *))(*a2 + 52);
  v111 = 0;
  v112 = 0;
  if ( v20(v20, a2, &_GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v112) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v112 + 16))(*(_DWORD *)(*(_DWORD *)v112 + 16), v112, &v111);
  v21 = *(int **)(this + 24);
  v22 = pv;
  v23 = v21[15];
  if ( v23 < 0 && v23 == v21[17] && (v24 = v21 + 16) != 0 )
  {
    wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
    v104 = (_DWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *v104 > 5u )
    {
      ActivityId = (LPCGUID)v24[9];
      v110 = v24[2];
      v109 = v24[14];
      v108 = v24[11];
      v107 = v24[4];
      v106 = *v24;
      v105 = (_DWORD *)v24[1];
      v79 = v122;
      v71 = v121;
      v66 = v120;
      v60 = v119;
      v59 = v111;
      v117 = a6;
      v55 = a5;
      v116 = a4;
      bottom = rc.bottom;
      right = rc.right;
      top = rc.top;
      left = rc.left;
      v52[0] = 0x1000000;
      v52[1] = 0;
      v95 = v113;
      v94 = SQM::CensorAppID(v46, (const unsigned __int16 *)v48);
      v93 = &pszDefault;
      v92 = v24[6];
      v91 = ActivityId;
      v90 = v110;
      v110 = v24[16];
      v89 = v24[15];
      v88 = v109;
      v109 = v24[13];
      v87 = v24[12];
      v86 = v108;
      v108 = v24[10];
      v85 = v107;
      v107 = v24[3];
      v84 = v106;
      v106 = v24[17];
      v83 = v24[8];
      v82 = v24[7];
      v81 = v105;
      v105 = v52;
      v80 = &`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        *(_DWORD *)(this + 24) + 8,
        v25,
        &v80,
        &v105,
        &v81,
        &v82,
        &v83,
        &v106,
        &v84,
        &v107,
        &v85,
        &v108,
        &v86,
        &v87,
        &v109,
        &v88,
        &v89,
        &v110,
        &v90,
        &v91,
        &v92,
        &v93,
        &v94,
        &v95,
        &left,
        &top,
        &right,
        &bottom,
        &v116,
        &v55,
        &v117,
        &v59,
        &v60,
        &v66,
        &v71,
        &v79);
    }
  }
  else
  {
    v26 = *(RTL_SRWLOCK **)(this + 184);
    if ( v26 )
    {
      v27 = v26 + 39;
      AcquireSRWLockExclusive(v27);
      v28 = &v76;
      v29 = 1;
    }
    else
    {
      v28 = (int *)&v104;
      v29 = 2;
      v27 = 0;
    }
    *v28 = 0;
    if ( (v29 & 2) != 0 )
    {
      v29 &= ~2u;
      ActivityId = (LPCGUID)v29;
      v125 = 0;
      if ( v104 )
      {
        v78 = v104;
        v77 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v77, &v78);
        LOBYTE(v29) = (_BYTE)ActivityId;
      }
      v125 = -1;
    }
    if ( (v29 & 1) != 0 )
    {
      v125 = 1;
      if ( v76 )
      {
        v75 = v76;
        v74 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v74, &v75);
      }
      v125 = -1;
    }
    **(_DWORD **)(this + 24) = 2;
    v125 = 2;
    if ( v27 )
    {
      v73 = v27;
      v72 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v72, &v73);
    }
    v125 = -1;
    v102 = (_DWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *v102 > 5u )
    {
      v30 = v111;
      CurrentThreadId = (const GUID *)GetCurrentThreadId();
      v32 = *(_DWORD *)(this + 24);
      FileNameW = 0;
      ActivityId = CurrentThreadId;
      v103 = *(LPWSTR *)(v32 + 60);
      v115 = a6;
      v65 = a5;
      v114 = a4;
      v64 = rc;
      v70 = v122;
      v69 = v121;
      v61 = v30;
      v34 = pszPath;
      v68 = v120;
      v67 = v119;
      v63 = v113;
      if ( pszPath )
      {
        if ( PathIsFileSpecW(pszPath) )
          FileNameW = (LPWSTR)v34;
        else
          FileNameW = PathFindFileNameW(v34);
      }
      v62 = ActivityId;
      v53 = v103;
      v35 = (const GUID *)(*(_DWORD *)(this + 24) + 8);
      v124[77] = 0;
      ActivityId = v35;
      v124[76] = &v70;
      v124[72] = &v69;
      v124[68] = &v68;
      v124[64] = &v67;
      v124[60] = &v61;
      v124[56] = &v115;
      v124[52] = &v65;
      v124[48] = &v114;
      v124[44] = &v64.bottom;
      v124[40] = &v64.right;
      v124[36] = &v64.top;
      v124[32] = &v64;
      v124[78] = 4;
      v124[79] = 0;
      v124[73] = 0;
      v124[74] = 4;
      v124[75] = 0;
      v124[69] = 0;
      v124[70] = 4;
      v124[71] = 0;
      v124[65] = 0;
      v124[66] = 4;
      v124[67] = 0;
      v124[61] = 0;
      v124[62] = 4;
      v124[63] = 0;
      v124[57] = 0;
      v124[58] = 1;
      v124[59] = 0;
      v124[53] = 0;
      v124[54] = 4;
      v124[55] = 0;
      v124[49] = 0;
      v124[50] = 1;
      v124[51] = 0;
      v124[45] = 0;
      v124[46] = 4;
      v124[47] = 0;
      v124[41] = 0;
      v124[42] = 4;
      v124[43] = 0;
      v124[37] = 0;
      v124[38] = 4;
      v124[39] = 0;
      v124[33] = 0;
      v124[34] = 4;
      v124[35] = 0;
      v124[28] = &v63;
      v124[29] = 0;
      v124[30] = 4;
      v124[31] = 0;
      if ( FileNameW )
      {
        v36 = FileNameW;
        v103 = FileNameW + 1;
        while ( *v36++ )
          ;
        v38 = 2 * (v36 - v103) + 2;
      }
      else
      {
        FileNameW = (LPWSTR)&pszDefault;
        v38 = 2;
      }
      v124[24] = FileNameW;
      v124[25] = 0;
      v124[26] = v38;
      v124[27] = 0;
      if ( &pszDefault )
        v39 = 2 * wcslen((const unsigned __int16 *)&pszDefault) + 2;
      else
        v39 = 2;
      v124[22] = v39;
      v40 = v102;
      v124[16] = &v62;
      v124[12] = &v53;
      *(_DWORD *)&EventDescriptor.Level = 517;
      v124[0] = v102[1];
      v124[20] = &pszDefault;
      v124[21] = 0;
      v124[23] = 0;
      v124[17] = 0;
      v124[18] = 4;
      v124[19] = 0;
      v124[13] = 0;
      v124[14] = 4;
      v124[15] = 0;
      v124[8] = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v124[9] = 0;
      v124[10] = 8;
      v124[11] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v124[1] = 0;
      v124[2] = *(unsigned __int16 *)v124[0];
      v124[3] = 2;
      v124[4] = byte_1006F8D5;
      v124[5] = 0;
      v124[6] = 272;
      v124[7] = 1;
      v102 = (_DWORD *)(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
      EventWriteTransfer(*((_QWORD *)v40 + 3), &EventDescriptor, ActivityId, 0, 0x14u, (PEVENT_DATA_DESCRIPTOR)v124);
    }
  }
  if ( *(_DWORD *)(this + 16) )
  {
    v41 = (int **)(this + 4);
    if ( *(_DWORD *)(this + 16) != GetCurrentThreadId() )
    {
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (void *)0x8007029C,
        (unsigned int)v46,
        v48,
        v50);
      v22 = pv;
    }
    v42 = *v41;
    *(_DWORD *)(this + 16) = 0;
    v43 = *v42;
    if ( *v42 )
    {
      while ( (int **)v43 != v41 )
      {
        v42 = (int *)(v43 + 8);
        *v41 = (int *)(v43 + 8);
        v43 = *(_DWORD *)(v43 + 8);
        if ( !v43 )
          goto LABEL_60;
      }
      *v42 = *(_DWORD *)(this + 12);
    }
LABEL_60:
    *v41 = 0;
  }
  v44 = v112;
  if ( v112 )
  {
    v112 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v44 + 8))(*(_DWORD *)(*(_DWORD *)v44 + 8), v44);
  }
  if ( pszPath )
  {
    CoTaskMemFree((LPVOID)pszPath);
    pszPath = 0;
  }
  v100 = 0;
  v101 = 0;
  if ( v22 )
    CoTaskMemFree(v22);
}
