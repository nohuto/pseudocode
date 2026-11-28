/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030
 * Callers:
 *     ?OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z @ 0x100BB850 (-OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z.c)
 *     ?s_WindowsSync@CBamThrottleSettings@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x100BE730 (-s_WindowsSync@CBamThrottleSettings@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101D6440 (-DisplaySettingsChange@CBamThrottleSettings@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A5E71 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5__&_::_scalar_deleting_destructor_ @ 0x100ABB90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5__-_--_scal.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___::_scalar_deleting_destructor_ @ 0x100ABF10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___--_scala.c)
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b96c3feee15ad7b94aacbc1e2b58471___::_scalar_deleting_destructor_ @ 0x100BA340 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b96c3feee15ad7b94aacbc1e2b58471___--_scala.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___::_scalar_deleting_destructor_ @ 0x100C1810 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___--_scala.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EAGJPAI@Z @ 0x100C1910 (-GetConnectedCount@CImmersiveMonitorManager@@EAGJPAI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C1960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C34D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C34D0.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::_scalar_deleting_destructor_ @ 0x100C49E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___--_scala.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAE_NE@Z @ 0x100E40F3 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAEXXZ @ 0x100E41BC (-_InitBuckets@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _ReleaseSRWLockShared@4 @ 0x10126BEE (_ReleaseSRWLockShared@4.c)
 *     _AcquireSRWLockShared@4 @ 0x10126C14 (_AcquireSRWLockShared@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ @ 0x103CD46B (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ.c)
 */

void __thiscall CBamThrottleSettings::WindowsSyncAndReport(CBamThrottleSettings *this, int a2, int a3)
{
  CBamThrottleSettings *v3; // edi
  CImmersiveMonitorManager *v4; // ecx
  int ConnectedCount; // eax
  unsigned int v6; // ecx
  signed int v7; // ecx
  unsigned int v8; // edi
  unsigned int v9; // esi
  unsigned __int8 v10; // bl
  unsigned int v11; // ebx
  CBamThrottleSettings *v12; // ecx
  int (__stdcall *v13)(CImmersiveMonitorManager *__hidden, unsigned int *); // esi
  int v14; // esi
  void *v15; // edi
  int v16; // ecx
  void **v17; // edi
  int v18; // edx
  void **v19; // esi
  void ***v20; // ebx
  void **v21; // eax
  void **v22; // eax
  void ***v23; // edx
  ULONG v24; // esi
  char *v25; // eax
  char *v26; // ebx
  _DWORD *v27; // esi
  _DWORD *v28; // ecx
  char *v29; // eax
  DWORD v30; // ebx
  bool v31; // zf
  int v32; // edi
  HANDLE v33; // eax
  signed int LastError; // eax
  DWORD *v35; // ecx
  int v36; // edi
  unsigned int v37; // edx
  int v38; // ecx
  DWORD v39; // eax
  int v40; // edi
  DWORD v41; // ecx
  void **v42; // edi
  unsigned int v43; // edx
  unsigned int v44; // eax
  int v45; // ecx
  void *v46; // eax
  void **v47; // ecx
  void ***v48; // eax
  void ***v49; // ebx
  DWORD v50; // edx
  void ***v51; // ecx
  void **v52; // eax
  char v53; // al
  _DWORD *v54; // ebx
  _DWORD *v55; // eax
  _DWORD *v56; // ecx
  _DWORD *v57; // edx
  _DWORD *v58; // ecx
  unsigned int v59; // ebx
  int *v60; // edi
  int *v61; // esi
  _DWORD *v62; // ebx
  HANDLE v63; // eax
  signed int v64; // eax
  DWORD v65; // edx
  int v66; // ecx
  char *v67; // esi
  int *v68; // ebx
  int v69; // ecx
  LPUNKNOWN v70; // ecx
  int v71; // ecx
  CBamThrottleSettings *v72; // eax
  unsigned int v73; // ecx
  int v74; // edi
  LPVOID v75; // edi
  int v76; // ecx
  int v77; // eax
  int v78; // eax
  DWORD *v79; // eax
  DWORD *v80; // edx
  int (__stdcall *v81)(_DWORD, _DWORD, _DWORD); // edi
  void (__thiscall **v82)(_DWORD, _DWORD, _DWORD, _DWORD); // eax
  int (__stdcall *v83)(_DWORD); // edi
  DWORD *v84; // eax
  char v85; // ch
  DWORD *v86; // edx
  int *v87; // ebx
  DWORD *v88; // edx
  DWORD v89; // edi
  DWORD v90; // eax
  BOOL v91; // ecx
  _DWORD *v92; // esi
  _DWORD *v93; // eax
  _DWORD *v94; // edi
  int v95; // ecx
  int (__stdcall *v96)(_DWORD); // edi
  _DWORD (__stdcall *v97)(char); // edi
  int v98; // ecx
  int v99; // eax
  int *v100; // ecx
  void **v101; // ecx
  void ***v102; // ecx
  void *v103; // edx
  void **v104; // ecx
  void *v105; // ecx
  int v106; // ecx
  int v107; // esi
  NTSTATUS v108; // ecx
  HANDLE v109; // eax
  _BYTE *i; // eax
  unsigned int *v111; // ebx
  unsigned int v112; // edi
  char *v113; // esi
  _DWORD *v114; // ecx
  int v115; // eax
  void *v116; // [esp-8h] [ebp-2C0h]
  LPARAM v117; // [esp-4h] [ebp-2BCh]
  size_t v118; // [esp-4h] [ebp-2BCh]
  size_t v119; // [esp-4h] [ebp-2BCh]
  SIZE_T v120; // [esp-4h] [ebp-2BCh]
  char *v121; // [esp+4h] [ebp-2B4h]
  int v122; // [esp+8h] [ebp-2B0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+10h] [ebp-2A8h] BYREF
  DWORD v124; // [esp+20h] [ebp-298h]
  void *v125; // [esp+24h] [ebp-294h]
  int *v126; // [esp+28h] [ebp-290h]
  _DWORD *v127; // [esp+2Ch] [ebp-28Ch]
  int v128; // [esp+30h] [ebp-288h]
  DWORD v129; // [esp+34h] [ebp-284h]
  _UNICODE_STRING DestinationString; // [esp+38h] [ebp-280h] BYREF
  void *v131; // [esp+40h] [ebp-278h]
  void **v132; // [esp+44h] [ebp-274h]
  DWORD v133; // [esp+48h] [ebp-270h]
  char v134; // [esp+4Ch] [ebp-26Ch]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+50h] [ebp-268h] BYREF
  EVENT_DESCRIPTOR v136; // [esp+68h] [ebp-250h] BYREF
  EVENT_DESCRIPTOR v137; // [esp+78h] [ebp-240h] BYREF
  EVENT_DESCRIPTOR v138; // [esp+88h] [ebp-230h] BYREF
  EVENT_DESCRIPTOR v139; // [esp+98h] [ebp-220h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+A8h] [ebp-210h] BYREF
  void **v141; // [esp+B8h] [ebp-200h]
  signed int v142; // [esp+C0h] [ebp-1F8h] BYREF
  DWORD v143; // [esp+C4h] [ebp-1F4h] BYREF
  int v144; // [esp+C8h] [ebp-1F0h] BYREF
  _DWORD v145[2]; // [esp+CCh] [ebp-1ECh] BYREF
  _DWORD v146[2]; // [esp+D4h] [ebp-1E4h] BYREF
  char v147; // [esp+DCh] [ebp-1DCh]
  unsigned int v148; // [esp+E0h] [ebp-1D8h] BYREF
  int v149; // [esp+E4h] [ebp-1D4h]
  signed int v150; // [esp+E8h] [ebp-1D0h] BYREF
  int v151; // [esp+ECh] [ebp-1CCh] BYREF
  _DWORD *v152; // [esp+F0h] [ebp-1C8h]
  DWORD v153; // [esp+F4h] [ebp-1C4h] BYREF
  int v154; // [esp+F8h] [ebp-1C0h] BYREF
  HANDLE Handle; // [esp+FCh] [ebp-1BCh]
  char *v156; // [esp+100h] [ebp-1B8h] BYREF
  LPMALLOC ppMalloc; // [esp+104h] [ebp-1B4h] BYREF
  unsigned int v158; // [esp+108h] [ebp-1B0h] BYREF
  ULONG InputBufferLength; // [esp+10Ch] [ebp-1ACh]
  int v160; // [esp+110h] [ebp-1A8h]
  int v161; // [esp+114h] [ebp-1A4h] BYREF
  int v162; // [esp+118h] [ebp-1A0h]
  char v163; // [esp+11Ch] [ebp-19Ch]
  char v164; // [esp+11Dh] [ebp-19Bh]
  char v165; // [esp+11Eh] [ebp-19Ah]
  char v166; // [esp+11Fh] [ebp-199h]
  HANDLE FileHandle; // [esp+120h] [ebp-198h] BYREF
  unsigned int v168; // [esp+124h] [ebp-194h]
  LPUNKNOWN ppunkMarshal; // [esp+128h] [ebp-190h] BYREF
  char *v170; // [esp+12Ch] [ebp-18Ch]
  PVOID InputBuffer; // [esp+130h] [ebp-188h]
  int v172; // [esp+134h] [ebp-184h]
  int v173; // [esp+138h] [ebp-180h]
  int *v174; // [esp+13Ch] [ebp-17Ch] BYREF
  void *v175; // [esp+140h] [ebp-178h] BYREF
  void **v176; // [esp+144h] [ebp-174h]
  void *v177; // [esp+148h] [ebp-170h]
  int v178; // [esp+14Ch] [ebp-16Ch]
  __int16 v179; // [esp+150h] [ebp-168h]
  unsigned int v180; // [esp+154h] [ebp-164h]
  char v181; // [esp+15Ah] [ebp-15Eh]
  char v182; // [esp+15Bh] [ebp-15Dh]
  CBamThrottleSettings *v183; // [esp+15Ch] [ebp-15Ch]
  DWORD v184; // [esp+160h] [ebp-158h]
  DWORD *v185; // [esp+164h] [ebp-154h]
  _DWORD v186[20]; // [esp+168h] [ebp-150h] BYREF
  _DWORD v187[20]; // [esp+1B8h] [ebp-100h] BYREF
  _DWORD v188[16]; // [esp+208h] [ebp-B0h] BYREF
  _DWORD v189[12]; // [esp+248h] [ebp-70h] BYREF
  _DWORD v190[12]; // [esp+278h] [ebp-40h] BYREF
  int v191; // [esp+2B4h] [ebp-4h]

  v3 = this;
  v183 = this;
  v177 = 0;
  v175 = &v175;
  v176 = &v175;
  v178 = 0;
  v179 = 2048;
  v191 = 0;
  InputBuffer = 0;
  Handle = 0;
  v162 = a2;
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    v161 = a2;
    v190[8] = &v161;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v190[0] = off_10439B5C;
    v190[9] = 0;
    v190[10] = 4;
    v190[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v190[1] = 0;
    v190[2] = *(unsigned __int16 *)off_10439B5C;
    v190[3] = 2;
    v190[4] = &word_10050F32;
    v190[5] = 0;
    v190[6] = 41;
    v190[7] = 1;
    InputBufferLength = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(qword_10439B70, &EventDescriptor, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v190);
  }
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)v3 + 23);
  v4 = (CImmersiveMonitorManager *)*((_DWORD *)v3 + 41);
  if ( !v4 )
  {
    ConnectedCount = -2147467262;
    v173 = -2147467262;
LABEL_7:
    v6 = v161;
    goto LABEL_8;
  }
  v13 = *(int (__stdcall **)(CImmersiveMonitorManager *__hidden, unsigned int *))(*(_DWORD *)v4 + 16);
  if ( v13 == CImmersiveMonitorManager::GetConnectedCount )
    ConnectedCount = CImmersiveMonitorManager::GetConnectedCount(v4, &v158);
  else
    ConnectedCount = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *__hidden, unsigned int *), CImmersiveMonitorManager *, unsigned int *))v13)(
                       v13,
                       v4,
                       &v158);
  v173 = ConnectedCount;
  if ( ConnectedCount < 0 )
    goto LABEL_7;
  v6 = v158;
  ConnectedCount = 0;
  v173 = 0;
LABEL_8:
  v168 = v6;
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    v151 = ConnectedCount;
    v188[12] = &v151;
    v188[8] = &v148;
    *(_DWORD *)&v139.Level = 5;
    v188[0] = off_10439B5C;
    v148 = v6;
    v188[13] = 0;
    v188[14] = 4;
    v188[15] = 0;
    v188[9] = 0;
    v188[10] = 4;
    v188[11] = 0;
    *(_DWORD *)&v139.Id = 184549376;
    v139.Keyword = 0LL;
    v188[1] = 0;
    v188[2] = *(unsigned __int16 *)off_10439B5C;
    v188[3] = 2;
    v188[4] = &byte_10050F67;
    v188[5] = 0;
    v188[6] = 42;
    v188[7] = 1;
    InputBufferLength = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(qword_10439B70, &v139, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v188);
  }
  v7 = v173;
  if ( v173 < 0 )
  {
LABEL_213:
    v59 = 0;
LABEL_214:
    v107 = 1;
    goto LABEL_215;
  }
  LODWORD(v117) = v3;
  *((_DWORD *)v3 + 40) = GetForegroundWindow();
  *((_DWORD *)v3 + 37) = 0;
  *((_DWORD *)v3 + 39) = 0;
  *((_DWORD *)v3 + 44) = a2;
  EnumWindows(CBamThrottleSettings::s_EnumWindowsProc, v117);
  v8 = *((_DWORD *)v3 + 27);
  v9 = ((v8 + 7) >> 3) * HIBYTE(v179);
  if ( 8 * (v9 / HIBYTE(v179)) < v8 )
    goto LABEL_212;
  v10 = 0;
  if ( v9 > 8 )
  {
    _BitScanReverse(&v11, v9 - 1);
    v145[1] = v11;
    v10 = v11 - 2;
  }
  if ( v177 && v10 <= (unsigned __int8)v179 )
  {
    v12 = v183;
    goto LABEL_38;
  }
  if ( v10 > 0x19u )
    goto LABEL_212;
  v14 = 8 << v10;
  if ( (unsigned int)(8 << v10) > 0x1FFFFFFF )
    goto LABEL_212;
  v15 = operator new(8 * v14, (const struct std::nothrow_t *)std::nothrow);
  if ( !v15 )
    goto LABEL_212;
  if ( v177 )
    operator delete(v177, (const struct std::nothrow_t *)std::nothrow);
  v16 = 0;
  v177 = v15;
  LOBYTE(v179) = v10;
  if ( v14 )
  {
    do
    {
      *((_DWORD *)v177 + 2 * v16) = 0;
      *((_DWORD *)v177 + 2 * v16++ + 1) = 0;
    }
    while ( v16 != v14 );
    v10 = v179;
  }
  v17 = (void **)v175;
  v18 = (8 << v10) - 1;
  v184 = v18;
  while ( 1 )
  {
    v185 = (DWORD *)v17;
    if ( v17 == &v175 )
      break;
    v19 = v17;
    v17 = (void **)*v17;
    v20 = (void ***)((char *)v177 + 8 * (v18 & (unsigned int)v19[2]));
    v21 = v20[1];
    if ( v21 )
    {
      v22 = (void **)*v21;
      if ( v22 == v19 )
        goto LABEL_36;
      v23 = (void ***)v17[1];
      *(_DWORD *)v19[1] = v17;
      v17[1] = v19[1];
      v19[1] = v22[1];
      *(_DWORD *)v22[1] = v19;
      *v23 = v22;
      v22[1] = v23;
      v18 = v184;
      v20[1] = v19;
    }
    else
    {
      *v20 = v19;
LABEL_36:
      v20[1] = (void **)v185;
    }
  }
  v12 = v183;
  v8 = *((_DWORD *)v183 + 27);
LABEL_38:
  v24 = 8 * (v8 + *((_DWORD *)v12 + 35)) + 4;
  InputBufferLength = v24;
  LODWORD(v118) = v24;
  v25 = (char *)_malloc(v118);
  v26 = v25;
  InputBuffer = v25;
  if ( !v25 )
  {
LABEL_212:
    v3 = v183;
    v7 = -2147024882;
    goto LABEL_213;
  }
  LODWORD(v119) = v24;
  memset(v25, 0, v119);
  v3 = v183;
  v27 = (_DWORD *)*((_DWORD *)v183 + 24);
  v28 = (_DWORD *)((char *)v183 + 96);
  v172 = 0;
  v180 = v162;
  v185 = (DWORD *)(v26 + 4);
  while ( (_DWORD *)*v28 != v28 )
  {
    v29 = (char *)v27[4];
    v30 = v27[3];
    v160 = v30;
    v124 = v30;
    v31 = *((_DWORD *)v29 + 3) == 0;
    v170 = v29;
    if ( v31 )
    {
      if ( *((_DWORD *)v29 + 2) )
      {
        v32 = 3;
      }
      else if ( *((_DWORD *)v29 + 1) )
      {
        v32 = 1;
      }
      else
      {
        v32 = (v168 > 1) + 2;
      }
    }
    else
    {
      v32 = 4;
    }
    v33 = OpenProcess(0x2000u, 0, v30);
    if ( v33 )
    {
      v35 = v185;
      *v185 = (DWORD)v33;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v35 = v185;
      v32 = 5;
      *v185 = v30;
    }
    v35[1] = v32;
    if ( (unsigned int)dword_10439B58 > 5 )
    {
      v145[0] = LastError;
      v186[16] = v145;
      v186[12] = &v144;
      v186[8] = &v143;
      *(_DWORD *)&v138.Level = 5;
      v186[0] = off_10439B5C;
      v144 = v32;
      v143 = v30;
      v186[17] = 0;
      v186[18] = 4;
      v186[19] = 0;
      v186[13] = 0;
      v186[14] = 4;
      v186[15] = 0;
      v186[9] = 0;
      v186[10] = 4;
      v186[11] = 0;
      *(_DWORD *)&v138.Id = 184549376;
      v138.Keyword = 0LL;
      v186[1] = 0;
      v186[2] = *(unsigned __int16 *)off_10439B5C;
      v186[3] = 2;
      v186[4] = &word_10050ECE;
      v186[5] = 0;
      v186[6] = 43;
      v186[7] = 1;
      v184 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
      EventWriteTransfer(qword_10439B70, &v138, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v186);
    }
    ++v172;
    v185 += 2;
    if ( !v162 )
      goto LABEL_93;
    v184 = (DWORD)v183 + 128;
    v36 = *((_DWORD *)v183 + 34);
    if ( v36
      && (v37 = (-1028477387 * ((-2048144789 * (v30 ^ HIWORD(v30))) ^ ((-2048144789 * (v30 ^ HIWORD(v30))) >> 13))) ^ ((-1028477387 * ((-2048144789 * (v30 ^ HIWORD(v30))) ^ ((-2048144789 * (v30 ^ HIWORD(v30))) >> 13))) >> 16),
          v38 = v36 + 8 * (v37 & ((8 << *((_BYTE *)v183 + 144)) - 1)),
          (v39 = *(_DWORD *)v38) != 0)
      && (v40 = **(_DWORD **)(v38 + 4), v39 != v40) )
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(v39 + 8) >= v37 )
        {
          if ( *(_DWORD *)(v39 + 8) > v37 )
            goto LABEL_63;
          if ( v30 == *(_DWORD *)(v39 + 12) )
            break;
        }
        v39 = *(_DWORD *)v39;
        if ( v39 == v40 )
          goto LABEL_63;
      }
      v41 = v184;
    }
    else
    {
LABEL_63:
      v41 = v184;
      v39 = v184;
    }
    v129 = v41;
    if ( v39 != v41 )
      *(_BYTE *)(v39 + 16) = 1;
    v166 = 0;
    v133 = v30;
    LOBYTE(v191) = 0;
    v42 = 0;
    v134 = 0;
    v165 = 0;
    v128 = 0;
    v141 = 0;
    v43 = (-1028477387 * ((-2048144789 * (v30 ^ HIWORD(v30))) ^ ((-2048144789 * (v30 ^ HIWORD(v30))) >> 13))) ^ ((-1028477387 * ((-2048144789 * (v30 ^ HIWORD(v30))) ^ ((-2048144789 * (v30 ^ HIWORD(v30))) >> 13))) >> 16);
    v44 = 8 << v179;
    v184 = v43;
    v45 = v43 & ((8 << v179) - 1);
    if ( !v177 )
    {
      if ( v44 > 0x1FFFFFFF )
        v46 = 0;
      else
        v46 = operator new(8 * v44, (const struct std::nothrow_t *)std::nothrow);
      v177 = v46;
      if ( !v46 )
        goto LABEL_89;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_InitBuckets(&v175);
LABEL_79:
      v48 = (void ***)operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
      v49 = v48;
      if ( !v48 )
        goto LABEL_91;
      v50 = v184;
      v48[3] = (void **)v160;
      *((_BYTE *)v48 + 16) = 0;
      v48[2] = (void **)v50;
      v51 = (void ***)((char *)v177 + 8 * (v50 & ((8 << v179) - 1)));
      if ( !v42 )
      {
        *v51 = (void **)v48;
        v42 = &v175;
        goto LABEL_85;
      }
      if ( *v51 == v42 )
      {
        *v51 = (void **)v48;
      }
      else if ( *v51[1] == v42 )
      {
LABEL_85:
        v51[1] = (void **)v48;
      }
      v52 = (void **)v42[1];
      v49[1] = v52;
      *v49 = v42;
      *v52 = v49;
      v42[1] = v49;
      if ( HIBYTE(v179) < (unsigned int)++v178 >> v179 )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(v179 + 1);
      v42 = (void **)v49;
      goto LABEL_89;
    }
    if ( !*((_DWORD *)v177 + 2 * v45) )
      goto LABEL_79;
    v42 = (void **)*((_DWORD *)v177 + 2 * v45);
    v47 = (void **)**((_DWORD **)v177 + 2 * v45 + 1);
    if ( v42 == v47 )
      goto LABEL_79;
    while ( 1 )
    {
      if ( (unsigned int)v42[2] >= v43 )
      {
        if ( (unsigned int)v42[2] > v43 )
          goto LABEL_79;
        if ( (void *)v30 == v42[3] )
          break;
      }
      v42 = (void **)*v42;
      if ( v42 == v47 )
        goto LABEL_79;
    }
LABEL_89:
    v141 = v42;
    if ( v42 )
    {
      v53 = 0;
      goto LABEL_92;
    }
LABEL_91:
    v53 = 1;
LABEL_92:
    if ( v53 )
    {
      v3 = v183;
      v7 = -2147024882;
      v59 = v180;
      goto LABEL_214;
    }
LABEL_93:
    v3 = v183;
    v54 = (_DWORD *)*v27;
    v160 = (8 << *((_BYTE *)v183 + 112)) - 1;
    while ( v27 != v54 )
    {
      v55 = v27;
      v27 = (_DWORD *)*v27;
      v56 = (_DWORD *)v55[1];
      *v56 = v27;
      v27[1] = v56;
      v57 = (_DWORD *)(*((_DWORD *)v3 + 26) + 8 * (v160 & v55[2]));
      v58 = (_DWORD *)v57[1];
      if ( (_DWORD *)*v57 == v55 )
      {
        if ( v58 == v55 )
        {
          v57[1] = 0;
          *v57 = 0;
        }
        else
        {
          *v57 = *v55;
        }
      }
      else if ( v58 == v55 )
      {
        v57[1] = v55[1];
      }
      operator delete(v55, (const struct std::nothrow_t *)std::nothrow);
      --*((_DWORD *)v3 + 27);
    }
    v27 = (_DWORD *)*((_DWORD *)v3 + 24);
    v127 = v27;
    operator delete(v170);
    v28 = (_DWORD *)((char *)v3 + 96);
  }
  if ( v162 )
  {
    v60 = (int *)((char *)v3 + 128);
    v126 = v60;
    v61 = (int *)*v60;
    v62 = (char *)InputBuffer + 8 * v172 + 4;
    while ( v61 != v60 )
    {
      if ( !*((_BYTE *)v61 + 16) )
      {
        v184 = v61[3];
        v63 = OpenProcess(0x2000u, 0, v184);
        if ( v63 )
        {
          v65 = v184;
          *v62 = v63;
          v64 = 0;
          v66 = 0;
        }
        else
        {
          v64 = GetLastError();
          if ( v64 > 0 )
            v64 = (unsigned __int16)v64 | 0x80070000;
          v65 = v184;
          v66 = 5;
          *v62 = v184;
        }
        v62[1] = v66;
        if ( (unsigned int)dword_10439B58 > 5 )
        {
          v142 = v64;
          v187[16] = &v142;
          v187[12] = &v154;
          v187[8] = &v153;
          *(_DWORD *)&v137.Level = 5;
          v187[0] = off_10439B5C;
          v154 = v66;
          v153 = v65;
          v187[17] = 0;
          v187[18] = 4;
          v187[19] = 0;
          v187[13] = 0;
          v187[14] = 4;
          v187[15] = 0;
          v187[9] = 0;
          v187[10] = 4;
          v187[11] = 0;
          *(_DWORD *)&v137.Id = 184549376;
          v137.Keyword = 0LL;
          v187[1] = 0;
          v187[2] = *(unsigned __int16 *)off_10439B5C;
          v187[3] = 2;
          v187[4] = &word_10050ECE;
          v187[5] = 0;
          v187[6] = 43;
          v187[7] = 1;
          v180 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
          EventWriteTransfer(qword_10439B70, &v137, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v187);
        }
        ++v172;
        v62 += 2;
      }
      v61 = (int *)*v61;
    }
    LOBYTE(v191) = 3;
    v3 = v183;
    v174 = 0;
    AcquireSRWLockShared((PSRWLOCK)v183 + 49);
    v174 = 0;
    v67 = (char *)operator new(0x2Cu, (const struct std::nothrow_t *)std::nothrow);
    if ( v67 )
    {
      LOBYTE(v191) = 3;
      *(_DWORD *)v67 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      v68 = (int *)(v67 + 12);
      *((_DWORD *)v67 + 3) = 0;
      ppunkMarshal = 0;
      if ( CoCreateFreeThreadedMarshaler(0, &ppunkMarshal) >= 0 )
      {
        v69 = *v68;
        if ( *v68 )
        {
          *v68 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v69 + 8))(*(_DWORD *)(*(_DWORD *)v69 + 8), v69);
        }
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
          ppunkMarshal->QueryInterface,
          ppunkMarshal,
          &_GUID_00000003_0000_0000_c000_000000000046,
          v67 + 12);
      }
      v70 = ppunkMarshal;
      if ( ppunkMarshal )
      {
        ppunkMarshal = 0;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v70->Release)(v70->Release, v70);
      }
      IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(v67 + 16));
      v71 = Microsoft::WRL::Details::ModuleBase::module_;
      *((_DWORD *)v67 + 6) = 1;
      *(_DWORD *)v67 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      *((_DWORD *)v67 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      if ( v71 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v71 + 4))(*(_DWORD *)(*(_DWORD *)v71 + 4), v71);
      v72 = v183;
      *(_DWORD *)v67 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      *((_DWORD *)v67 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      *((_DWORD *)v67 + 7) = 0;
      *((_DWORD *)v67 + 8) = 0;
      *((_DWORD *)v67 + 9) = 0;
      *((_DWORD *)v67 + 10) = 0;
      v73 = *((_DWORD *)v72 + 51);
      v156 = v67;
      if ( !v73 )
        goto LABEL_147;
      v74 = -2147024774;
      if ( v73 == -1 )
        goto LABEL_135;
      v185 = (DWORD *)v73;
      v180 = 4 * v73;
      if ( !is_mul_ok(4u, v73) )
      {
        v74 = -2147024362;
        goto LABEL_138;
      }
      LODWORD(v120) = 4 * v73;
      v75 = CoTaskMemRealloc(*((LPVOID *)v67 + 7), v120);
      v184 = (DWORD)v75;
      if ( !v75 )
      {
        v74 = -2147024882;
        goto LABEL_135;
      }
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v170 = (char *)((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, LPVOID))ppMalloc->GetSize)(
                         ppMalloc->GetSize,
                         ppMalloc,
                         v75);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
        if ( (unsigned int)v170 > v180 )
        {
          LODWORD(v120) = &v170[-v180];
          memset((void *)(v184 + v180), 0, v120);
        }
      }
      v74 = 0;
      *((_DWORD *)v67 + 10) = v185;
      *((_DWORD *)v67 + 7) = v184;
LABEL_138:
      if ( v74 < 0 )
      {
LABEL_135:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\lib\\gitreglist.cpp",
          (void *)v74,
          HIDWORD(v120),
          v121,
          v122);
        Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v156);
      }
      else
      {
        v76 = *((_DWORD *)v183 + 50);
        v77 = *((_DWORD *)v183 + 51);
        v185 = (DWORD *)v76;
        v180 = v76 + 4 * v77;
        if ( v76 != v180 )
        {
          do
          {
            v78 = *((_DWORD *)v67 + 8);
            v74 = 0;
            v184 = 0;
            if ( v78 == *((_DWORD *)v67 + 10) )
            {
              v74 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                      (int)(v67 + 28),
                      (int)v68,
                      v78 + 1,
                      v76);
              v184 = v74;
              if ( v74 < 0 )
                goto LABEL_135;
            }
            ++*((_DWORD *)v67 + 8);
            v76 = *((_DWORD *)v67 + 7);
            v79 = (DWORD *)(v76 + 4 * (*((_DWORD *)v67 + 8) - 1));
            v80 = v185;
            if ( v79 )
            {
              v76 = *v185;
              *v79 = *v185;
              if ( v76 )
              {
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v76 + 4))(*(_DWORD *)(*(_DWORD *)v76 + 4), v76);
                v74 = v184;
                v80 = v185;
              }
            }
            if ( v74 < 0 )
              goto LABEL_135;
            v185 = v80 + 1;
          }
          while ( v80 + 1 != (DWORD *)v180 );
        }
LABEL_147:
        v81 = **(int (__stdcall ***)(_DWORD, _DWORD, _DWORD))v67;
        if ( v81 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
            v67,
            &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            &v174);
        else
          ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), char *, GUID *, int **))v81)(
            v81,
            v67,
            &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            &v174);
        v82 = *(void (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD))v67;
        v156 = 0;
        v83 = (int (__stdcall *)(_DWORD))v82[2];
        if ( v83 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v67);
        else
          ((void (__thiscall *)(void (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD), char *))v83)(v82[2], v67);
      }
      v3 = v183;
    }
    ReleaseSRWLockShared((PSRWLOCK)v3 + 49);
    v84 = (DWORD *)*((_DWORD *)v3 + 29);
    v85 = 0;
    v185 = v84;
    v86 = v84;
    v181 = 0;
    while ( v86 != *((DWORD **)v3 + 30) )
    {
      v87 = v174;
      v88 = (DWORD *)*v84;
      v170 = (char *)*v84;
      if ( v174 )
      {
        v89 = *v88;
        v90 = v88[2];
        v184 = *v88;
        v91 = !v85 && !v90;
        if ( v88[1] || v91 || v90 || (v182 = 1, v168 > 1) )
          v182 = 0;
        v146[0] = v174;
        (*(void (__thiscall **)(_DWORD, int *))(*v174 + 4))(*(_DWORD *)(*v174 + 4), v174);
        v146[1] = v89;
        v147 = v182;
        v92 = 0;
        LOBYTE(v191) = 8;
        v180 = *((_DWORD *)v183 + 47);
        v152 = 0;
        v93 = operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
        v94 = v93;
        if ( v93 )
        {
          v95 = Microsoft::WRL::Details::ModuleBase::module_;
          v93[2] = 1;
          *v93 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
          if ( v95 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v95 + 4))(*(_DWORD *)(*(_DWORD *)v95 + 4), v95);
          v94[3] = 0;
          if ( v94 + 3 != v146 )
          {
            v94[3] = v87;
            v87 = 0;
            v146[0] = 0;
          }
          v92 = v94;
          v94[4] = v184;
          *((_BYTE *)v94 + 20) = v182;
          *v94 = &off_1000BB44;
          v152 = v94;
        }
        SHTaskPoolQueueTask(3, 2, v180, 0, v92, 0);
        if ( v92 )
        {
          v96 = *(int (__stdcall **)(_DWORD))(*v92 + 8);
          if ( v96 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
          {
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                    (Microsoft::WRL::Details *)HIDWORD(v120),
                    (volatile int *)v121) )
            {
              v97 = *(_DWORD (__stdcall **)(char))(*v92 + 16);
              if ( (char *)v97 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___::_scalar_deleting_destructor_ )
              {
                LOBYTE(v191) = 10;
                v98 = v92[3];
                if ( v98 )
                {
                  v92[3] = 0;
                  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v98 + 8))(*(_DWORD *)(*(_DWORD *)v98 + 8), v98);
                }
                v92[2] = -1073741823;
                LOBYTE(v191) = 8;
                operator delete(v92);
              }
              else if ( v97 == Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___::_scalar_deleting_destructor_ )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___::_scalar_deleting_destructor_(1);
              }
              else if ( (char *)v97 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::_scalar_deleting_destructor_ )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::_scalar_deleting_destructor_(
                  v92,
                  1);
              }
              else if ( (char *)v97 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b96c3feee15ad7b94aacbc1e2b58471___::_scalar_deleting_destructor_ )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b96c3feee15ad7b94aacbc1e2b58471___::_scalar_deleting_destructor_(
                  v92,
                  1);
              }
              else if ( (char *)v97 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5____::_scalar_deleting_destructor_ )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5____::_scalar_deleting_destructor_(
                  (int)v92,
                  1);
              }
              else if ( (char *)v97 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___::_scalar_deleting_destructor_ )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___::_scalar_deleting_destructor_(
                  v92,
                  1);
              }
              else
              {
                ((void (__thiscall *)(_DWORD *, int))v97)(v92, 1);
              }
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
                  *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
                  Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
          else
          {
            ((void (__thiscall *)(int (__stdcall *)(_DWORD), _DWORD *))v96)(v96, v92);
          }
        }
        LOBYTE(v191) = 12;
        if ( v87 )
        {
          v99 = *v87;
          v146[0] = 0;
          (*(void (__thiscall **)(_DWORD, int *))(v99 + 8))(*(_DWORD *)(v99 + 8), v87);
        }
        v3 = v183;
        LOBYTE(v191) = 3;
        v84 = v185;
        if ( *((_DWORD *)v183 + 39) == v184 )
          v181 = 1;
      }
      LODWORD(v120) = (*((_DWORD *)v3 + 30) - (_DWORD)(v84 + 1)) & 0xFFFFFFFC;
      memmove(v84, v84 + 1, v120);
      *((_DWORD *)v3 + 30) -= 4;
      v84 = (DWORD *)*((_DWORD *)v3 + 29);
      v86 = v84;
      v185 = v84;
      if ( v170 )
      {
        operator delete(v170);
        v86 = (DWORD *)*((_DWORD *)v3 + 29);
        v84 = v185;
      }
      v85 = v181;
    }
    LOBYTE(v191) = 0;
    v100 = v174;
    if ( v174 )
    {
      v174 = 0;
      (*(void (__thiscall **)(_DWORD, int *))(*v100 + 8))(*(_DWORD *)(*v100 + 8), v100);
    }
  }
  v101 = v176;
  *((_DWORD *)v175 + 1) = (char *)v3 + 128;
  *v101 = (char *)v3 + 128;
  v102 = (void ***)*((_DWORD *)v3 + 33);
  *(_DWORD *)(*((_DWORD *)v3 + 32) + 4) = &v175;
  *v102 = &v175;
  LOBYTE(v191) = 13;
  v104 = (void **)*((_DWORD *)v3 + 33);
  v131 = (void *)*((_DWORD *)v3 + 32);
  v103 = v131;
  v132 = v104;
  *((_DWORD *)v3 + 32) = v175;
  *((_DWORD *)v3 + 33) = v176;
  v175 = v103;
  v176 = v104;
  LOBYTE(v191) = 0;
  v125 = (void *)*((_DWORD *)v3 + 34);
  v105 = v125;
  *((_DWORD *)v3 + 34) = v177;
  v177 = v105;
  LOBYTE(v191) = 0;
  v149 = *((_DWORD *)v3 + 35);
  v106 = v149;
  *((_DWORD *)v3 + 35) = v178;
  v178 = v106;
  LOBYTE(v191) = 0;
  v164 = *((_BYTE *)v3 + 144);
  LOBYTE(v106) = v164;
  *((_BYTE *)v3 + 144) = v179;
  LOBYTE(v179) = v106;
  LOBYTE(v191) = 0;
  v163 = *((_BYTE *)v3 + 145);
  LOBYTE(v106) = v163;
  *((_BYTE *)v3 + 145) = HIBYTE(v179);
  HIBYTE(v179) = v106;
  LOBYTE(v191) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v3 + 23);
  v107 = 0;
  v59 = 0;
  if ( v172 )
  {
    FileHandle = 0;
    *(_DWORD *)InputBuffer = v172;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
    ObjectAttributes.Length = 24;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.SecurityDescriptor = 0;
    ObjectAttributes.SecurityQualityOfService = 0;
    v108 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    v109 = FileHandle;
    v7 = (unsigned int)&_ImageBase | v108;
    v173 = v7;
    if ( v7 < 0 )
    {
      if ( FileHandle )
      {
        NtClose(FileHandle);
        v7 = v173;
      }
      v109 = 0;
    }
    else
    {
      v7 = 0;
      Handle = FileHandle;
      FileHandle = 0;
      v173 = 0;
    }
    if ( v7 >= 0 )
    {
      NtDeviceIoControlFile(
        v109,
        0,
        0,
        0,
        (PIO_STATUS_BLOCK)&IoStatusBlock.Information,
        0x220004u,
        InputBuffer,
        InputBufferLength,
        0,
        0);
      goto LABEL_211;
    }
  }
  else
  {
LABEL_211:
    v7 = v173;
  }
LABEL_215:
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    v150 = v7;
    v189[8] = &v150;
    *(_DWORD *)&v136.Level = 517;
    v189[0] = off_10439B5C;
    v189[9] = 0;
    v189[10] = 4;
    v189[11] = 0;
    *(_DWORD *)&v136.Id = 184549376;
    v136.Keyword = 0LL;
    v189[1] = 0;
    v189[2] = *(unsigned __int16 *)off_10439B5C;
    v189[3] = 2;
    v189[4] = byte_10050F05;
    v189[5] = 0;
    v189[6] = 33;
    v189[7] = 1;
    v149 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(qword_10439B70, &v136, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v189);
  }
  if ( v59 )
  {
    for ( i = (_BYTE *)*((_DWORD *)v3 + 32); i != (char *)v3 + 128; i = *(_BYTE **)i )
      i[16] = 0;
  }
  if ( v107 )
    ReleaseSRWLockExclusive((PSRWLOCK)v3 + 23);
  v111 = (unsigned int *)InputBuffer;
  if ( InputBuffer )
  {
    v112 = 0;
    if ( *(_DWORD *)InputBuffer )
    {
      v113 = (char *)InputBuffer + 4;
      do
      {
        if ( *((_DWORD *)v113 + 1) != 5 )
          CloseHandle(*(HANDLE *)v113);
        ++v112;
        v113 += 8;
      }
      while ( v112 < *v111 );
    }
    _free(v111);
  }
  if ( Handle )
    NtClose(Handle);
  v191 = 36;
  while ( v175 != &v175 )
  {
    v114 = (_DWORD *)*((_DWORD *)v175 + 1);
    v115 = *(_DWORD *)v175;
    v116 = v175;
    *v114 = *(_DWORD *)v175;
    *(_DWORD *)(v115 + 4) = v114;
    operator delete(v116, (const struct std::nothrow_t *)std::nothrow);
  }
  v178 = 0;
  if ( v177 )
    operator delete(v177, (const struct std::nothrow_t *)std::nothrow);
}
