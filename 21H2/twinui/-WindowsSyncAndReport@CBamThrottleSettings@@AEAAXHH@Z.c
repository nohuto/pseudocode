/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18004EF30
 * Callers:
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18004E7F0 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800505A0 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801794E0 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001FA5C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007C4CC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18007E06C (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18007E194 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WINDOW_STATE@@@Z @ 0x180081C00 (-FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WI.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800B91C1 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800B9209 (AcquireSRWLockShared_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800BA598 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18012F2B4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(LPARAM lParam, int a2, int a3)
{
  int v4; // esi
  unsigned int *InputBuffer; // r12
  __int64 v7; // rdi
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // ebx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rbx
  void *v16; // rsi
  __int64 v17; // rcx
  void **v18; // r8
  void **v19; // r9
  ULONG v20; // r13d
  unsigned int *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r14
  __int64 *v24; // rbx
  unsigned __int64 v25; // r12
  _DWORD *v26; // r13
  int v27; // edi
  char *v28; // rsi
  HANDLE v29; // rax
  signed int LastError; // eax
  __int64 v31; // r8
  unsigned __int64 v32; // r9
  LPARAM *v33; // rax
  LPARAM *v34; // r8
  unsigned __int64 v35; // r14
  void **v36; // rsi
  unsigned __int64 v37; // r8
  char *v38; // rcx
  void ***v39; // rax
  void ***v40; // rdi
  void ****v41; // rdx
  void **v42; // rax
  char v43; // al
  __int64 *v44; // rdi
  __int64 v45; // rsi
  __int64 *v46; // rcx
  _QWORD *v47; // rax
  __int64 **v48; // r8
  __int64 *v49; // rax
  __int64 *v50; // rax
  void **v51; // rcx
  __int64 *v52; // rbx
  char *v53; // r12
  RTL_SRWLOCK *v54; // rsi
  _QWORD *v55; // rbx
  __int64 v56; // rcx
  LPUNKNOWN v57; // rcx
  unsigned __int64 v58; // rcx
  int v59; // r14d
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // r14
  char *v62; // r12
  unsigned __int64 v63; // r13
  __int64 *v64; // rsi
  __int64 *v65; // r12
  __int64 v66; // rdx
  __int64 *v67; // rax
  __int64 v68; // rcx
  void **v69; // rsi
  char v70; // bl
  void **v71; // rax
  _DWORD *v72; // r12
  __int64 v73; // r14
  __int64 v74; // r13
  int v75; // eax
  BOOL v76; // ecx
  bool v77; // bl
  _DWORD *v78; // rbx
  _DWORD *v79; // rax
  _DWORD *v80; // rdi
  __int64 v81; // rcx
  _QWORD *v82; // rcx
  void ***v83; // rcx
  __int128 v84; // xmm1
  void *v85; // rcx
  __int64 v86; // rcx
  NTSTATUS v87; // eax
  HANDLE v88; // rcx
  unsigned int j; // ebx
  void *v90; // rcx
  _QWORD *v91; // rdx
  __int64 v92; // rax
  void **v93; // rbx
  void ***v94; // r11
  __int64 *v95; // rax
  __int64 v96; // rax
  _QWORD *v97; // rdx
  void *v98; // rax
  int v99; // r14d
  __int64 *i; // rax
  bool v101; // [rsp+58h] [rbp-B0h]
  char v102; // [rsp+59h] [rbp-AFh]
  unsigned int v103; // [rsp+5Ch] [rbp-ACh]
  int v104; // [rsp+60h] [rbp-A8h]
  unsigned int v105; // [rsp+64h] [rbp-A4h]
  unsigned int v106; // [rsp+68h] [rbp-A0h]
  void *v107[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v108; // [rsp+80h] [rbp-88h]
  __int64 v109; // [rsp+88h] [rbp-80h]
  __int16 v110; // [rsp+90h] [rbp-78h]
  __int64 v111; // [rsp+98h] [rbp-70h] BYREF
  char v112; // [rsp+A0h] [rbp-68h]
  char v113; // [rsp+A1h] [rbp-67h]
  char v114; // [rsp+A2h] [rbp-66h]
  char v115; // [rsp+A3h] [rbp-65h]
  int v116; // [rsp+A4h] [rbp-64h]
  int v117; // [rsp+A8h] [rbp-60h]
  unsigned int v118; // [rsp+ACh] [rbp-5Ch] BYREF
  ULONG InputBufferLength; // [rsp+B0h] [rbp-58h]
  PVOID v120; // [rsp+B8h] [rbp-50h]
  LPUNKNOWN ppunkMarshal; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+D0h] [rbp-38h]
  int v124; // [rsp+D8h] [rbp-30h] BYREF
  int v125; // [rsp+DCh] [rbp-2Ch] BYREF
  _DWORD v126[2]; // [rsp+E0h] [rbp-28h] BYREF
  signed int v127; // [rsp+E8h] [rbp-20h] BYREF
  int v128; // [rsp+ECh] [rbp-1Ch] BYREF
  int v129; // [rsp+F0h] [rbp-18h] BYREF
  int v130; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v131; // [rsp+F8h] [rbp-10h]
  LPMALLOC ppMalloc; // [rsp+100h] [rbp-8h] BYREF
  _QWORD *v133; // [rsp+108h] [rbp+0h] BYREF
  int v134; // [rsp+110h] [rbp+8h]
  char v135; // [rsp+114h] [rbp+Ch]
  _DWORD *v136; // [rsp+118h] [rbp+10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp+18h] BYREF
  EVENT_DESCRIPTOR v138; // [rsp+130h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR v139; // [rsp+140h] [rbp+38h] BYREF
  EVENT_DESCRIPTOR v140; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v141[2]; // [rsp+160h] [rbp+58h] BYREF
  bool v142; // [rsp+170h] [rbp+68h]
  int v143; // [rsp+178h] [rbp+70h]
  void **v144; // [rsp+180h] [rbp+78h]
  __int64 v145; // [rsp+190h] [rbp+88h]
  void *v146; // [rsp+198h] [rbp+90h]
  __int64 v147; // [rsp+1A0h] [rbp+98h]
  __int64 v148; // [rsp+1A8h] [rbp+A0h]
  LPARAM v149; // [rsp+1B0h] [rbp+A8h]
  __int64 v150; // [rsp+1B8h] [rbp+B0h]
  __int64 *v151; // [rsp+1C0h] [rbp+B8h]
  _UNICODE_STRING DestinationString; // [rsp+1C8h] [rbp+C0h] BYREF
  LPARAM v153; // [rsp+1D8h] [rbp+D0h]
  __int64 v154; // [rsp+1E0h] [rbp+D8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v156; // [rsp+218h] [rbp+110h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+228h] [rbp+120h] BYREF
  _IO_STATUS_BLOCK v158; // [rsp+238h] [rbp+130h] BYREF
  void *UserData; // [rsp+248h] [rbp+140h] BYREF
  int v160; // [rsp+250h] [rbp+148h]
  int v161; // [rsp+254h] [rbp+14Ch]
  void *v162; // [rsp+258h] [rbp+150h]
  int v163; // [rsp+260h] [rbp+158h]
  int v164; // [rsp+264h] [rbp+15Ch]
  int *v165; // [rsp+268h] [rbp+160h]
  __int64 v166; // [rsp+270h] [rbp+168h]
  void *v167; // [rsp+278h] [rbp+170h] BYREF
  int v168; // [rsp+280h] [rbp+178h]
  int v169; // [rsp+284h] [rbp+17Ch]
  void *v170; // [rsp+288h] [rbp+180h]
  int v171; // [rsp+290h] [rbp+188h]
  int v172; // [rsp+294h] [rbp+18Ch]
  int *v173; // [rsp+298h] [rbp+190h]
  __int64 v174; // [rsp+2A0h] [rbp+198h]
  void *v175; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v176; // [rsp+2B0h] [rbp+1A8h]
  int v177; // [rsp+2B4h] [rbp+1ACh]
  void *v178; // [rsp+2B8h] [rbp+1B0h]
  int v179; // [rsp+2C0h] [rbp+1B8h]
  int v180; // [rsp+2C4h] [rbp+1BCh]
  _DWORD *v181; // [rsp+2C8h] [rbp+1C0h]
  __int64 v182; // [rsp+2D0h] [rbp+1C8h]
  int *v183; // [rsp+2D8h] [rbp+1D0h]
  __int64 v184; // [rsp+2E0h] [rbp+1D8h]
  void *v185; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v186; // [rsp+2F0h] [rbp+1E8h]
  int v187; // [rsp+2F4h] [rbp+1ECh]
  void *v188; // [rsp+2F8h] [rbp+1F0h]
  int v189; // [rsp+300h] [rbp+1F8h]
  int v190; // [rsp+304h] [rbp+1FCh]
  int *v191; // [rsp+308h] [rbp+200h]
  __int64 v192; // [rsp+310h] [rbp+208h]
  int *v193; // [rsp+318h] [rbp+210h]
  __int64 v194; // [rsp+320h] [rbp+218h]
  signed int *v195; // [rsp+328h] [rbp+220h]
  __int64 v196; // [rsp+330h] [rbp+228h]
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v148 = -2LL;
  v4 = a2;
  v116 = a2;
  v107[0] = v107;
  v107[1] = v107;
  v108 = 0LL;
  v109 = 0LL;
  v110 = 2048;
  InputBuffer = 0LL;
  Handle = 0LL;
  LODWORD(v7) = 0;
  if ( (unsigned int)dword_1805B8C88 > 5 )
  {
    v124 = a2;
    v165 = &v124;
    v166 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805B8C90;
    v160 = *(unsigned __int16 *)off_1805B8C90;
    v161 = 2;
    v162 = &unk_1804E131A;
    v163 = 41;
    v164 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = 1;
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v9 = *(_QWORD *)(lParam + 312);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v118);
    v117 = v10;
    if ( v10 >= 0 )
    {
      v10 = 0;
      v117 = 0;
    }
  }
  else
  {
    v10 = -2147467262;
    v117 = -2147467262;
  }
  v106 = v118;
  if ( (unsigned int)dword_1805B8C88 > 5 )
  {
    v125 = v10;
    v126[0] = v118;
    v183 = &v125;
    v184 = 4LL;
    v181 = v126;
    v182 = 4LL;
    *(_DWORD *)&v138.Id = 184549376;
    *(_DWORD *)&v138.Level = 5;
    v138.Keyword = 0LL;
    v175 = off_1805B8C90;
    v176 = *(unsigned __int16 *)off_1805B8C90;
    v177 = 2;
    v178 = &unk_1804E134F;
    v179 = 42;
    v180 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v138, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v175);
  }
  if ( v10 < 0 )
    goto LABEL_151;
  *(_QWORD *)(lParam + 304) = GetForegroundWindow();
  *(_DWORD *)(lParam + 288) = 0;
  *(_QWORD *)(lParam + 296) = 0LL;
  *(_DWORD *)(lParam + 328) = v4;
  EnumWindows((WNDENUMPROC)CBamThrottleSettings::s_EnumWindowsProc, lParam);
  v11 = *(_QWORD *)(lParam + 208);
  v12 = ((v11 + 7) >> 3) * HIBYTE(v110);
  if ( HIBYTE(v110) == 8LL )
    v13 = v12 >> 3;
  else
    v13 = v12 / HIBYTE(v110);
  if ( 8 * v13 < v11 )
  {
LABEL_215:
    v10 = -2147024882;
    v8 = 1;
    goto LABEL_151;
  }
  if ( v12 > 8 )
  {
    _BitScanReverse64((unsigned __int64 *)&v7, v12 - 1);
    v126[1] = v14;
    LOBYTE(v7) = v14 - 2;
  }
  if ( !v108 || (unsigned __int8)v7 > (unsigned __int8)v110 )
  {
    if ( (unsigned __int8)v7 > 0x38u
      || (v15 = 8LL << v7, (unsigned __int64)(8LL << v7) > 0xFFFFFFFFFFFFFFFLL)
      || (v16 = operator new(16 * v15, (const struct std::nothrow_t *)&std::nothrow)) == 0LL )
    {
      LODWORD(v7) = 0;
      goto LABEL_215;
    }
    if ( v108 )
      operator delete(v108, (const struct std::nothrow_t *)&std::nothrow);
    v108 = v16;
    LOBYTE(v110) = v7;
    if ( v15 )
    {
      v17 = 0LL;
      do
      {
        *(_QWORD *)((char *)v108 + v17) = 0LL;
        *(_QWORD *)((char *)v108 + v17 + 8) = 0LL;
        v17 += 16LL;
        --v15;
      }
      while ( v15 );
      LOBYTE(v7) = v110;
    }
    v18 = (void **)v107[0];
    while ( 1 )
    {
      v19 = v18;
      if ( v18 == v107 )
        break;
      v93 = v18;
      v18 = (void **)*v18;
      v94 = (void ***)((char *)v108 + 16 * (((8LL << v7) - 1) & (unsigned __int64)v93[2]));
      v95 = (__int64 *)v94[1];
      if ( v95 )
      {
        v96 = *v95;
        if ( (void **)v96 != v93 )
        {
          v97 = v18[1];
          *(_QWORD *)v93[1] = v18;
          v18[1] = v93[1];
          v93[1] = *(void **)(v96 + 8);
          **(_QWORD **)(v96 + 8) = v93;
          *v97 = v96;
          *(_QWORD *)(v96 + 8) = v97;
        }
      }
      else
      {
        *v94 = v93;
      }
      v94[1] = v19;
    }
    v11 = *(_QWORD *)(lParam + 208);
    v4 = v116;
  }
  v20 = 16 * (v11 + *(_QWORD *)(lParam + 272)) + 8;
  InputBufferLength = v20;
  v21 = (unsigned int *)malloc(v20);
  InputBuffer = v21;
  v120 = v21;
  if ( !v21 )
  {
    LODWORD(v7) = 0;
    goto LABEL_215;
  }
  memset_0(v21, 0, v20);
  v22 = 0LL;
  v103 = 0;
  v104 = v4;
  v23 = (_QWORD *)(lParam + 184);
  v24 = *(__int64 **)(lParam + 184);
  while ( (_QWORD *)*v23 != v23 )
  {
    v25 = *((unsigned int *)v24 + 6);
    v143 = *((_DWORD *)v24 + 6);
    v26 = (_DWORD *)v24[4];
    if ( v26[3] )
    {
      v27 = 4;
    }
    else if ( v26[2] )
    {
      v27 = 3;
    }
    else if ( v26[1] )
    {
      v27 = 1;
    }
    else if ( v106 > 1 )
    {
      v27 = 3;
    }
    else
    {
      v27 = 2;
    }
    v28 = (char *)v120 + 16 * (unsigned int)v22;
    v29 = OpenProcess(0x2000u, 0, v25);
    if ( v29 )
    {
      *((_QWORD *)v28 + 1) = v29;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      *((_DWORD *)v28 + 2) = v25;
      v27 = 5;
    }
    *((_DWORD *)v28 + 4) = v27;
    if ( (unsigned int)dword_1805B8C88 > 5 )
    {
      v127 = LastError;
      v128 = v27;
      v129 = v25;
      v195 = &v127;
      v196 = 4LL;
      v193 = &v128;
      v194 = 4LL;
      v191 = &v129;
      v192 = 4LL;
      *(_DWORD *)&v139.Id = 184549376;
      *(_DWORD *)&v139.Level = 5;
      v139.Keyword = 0LL;
      v185 = off_1805B8C90;
      v186 = *(unsigned __int16 *)off_1805B8C90;
      v187 = 2;
      v188 = &unk_1804E12B6;
      v189 = 43;
      v190 = 1;
      v131 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v139, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v185);
    }
    ++v103;
    if ( !v116 )
      goto LABEL_61;
    v31 = *(_QWORD *)(lParam + 264);
    if ( v31
      && (v32 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33),
          (v33 = *(LPARAM **)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)))) != 0LL)
      && (v34 = **(LPARAM ***)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)) + 8), v33 != v34) )
    {
      while ( 1 )
      {
        if ( v33[2] >= v32 )
        {
          if ( v33[2] > v32 )
            goto LABEL_71;
          if ( (_DWORD)v25 == *((_DWORD *)v33 + 6) )
            break;
        }
        v33 = (LPARAM *)*v33;
        if ( v33 == v34 )
          goto LABEL_71;
      }
    }
    else
    {
LABEL_71:
      v33 = (LPARAM *)(lParam + 248);
    }
    v149 = lParam + 248;
    if ( v33 != (LPARAM *)(lParam + 248) )
      *((_BYTE *)v33 + 28) = 1;
    v112 = 0;
    v134 = v25;
    v135 = 0;
    v113 = 0;
    v150 = 0LL;
    v144 = 0LL;
    v35 = (0xC4CEB9FE1A85EC53uLL
         * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33);
    v36 = 0LL;
    v37 = 8LL << v110;
    if ( v108 )
    {
      v38 = (char *)v108 + 16 * (v35 & ((8LL << v110) - 1));
      if ( *(_QWORD *)v38 )
      {
        v36 = *(void ***)v38;
        v51 = (void **)**((_QWORD **)v38 + 1);
        if ( v36 != v51 )
        {
          while ( 1 )
          {
            if ( (unsigned __int64)v36[2] >= v35 )
            {
              if ( (unsigned __int64)v36[2] > v35 )
                goto LABEL_51;
              if ( (_DWORD)v25 == *((_DWORD *)v36 + 6) )
                break;
            }
            v36 = (void **)*v36;
            if ( v36 == v51 )
              goto LABEL_51;
          }
LABEL_196:
          v144 = v36;
          goto LABEL_58;
        }
      }
    }
    else
    {
      if ( v37 > 0xFFFFFFFFFFFFFFFLL )
        v98 = 0LL;
      else
        v98 = operator new(16 * v37, (const struct std::nothrow_t *)&std::nothrow);
      v108 = v98;
      if ( !v98 )
        goto LABEL_196;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(v107);
    }
LABEL_51:
    v39 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v40 = v39;
    if ( !v39 )
      goto LABEL_197;
    *((_DWORD *)v39 + 6) = v25;
    *((_BYTE *)v39 + 28) = 0;
    v39[2] = (void **)v35;
    v41 = (void ****)((char *)v108 + 16 * (v35 & ((8LL << v110) - 1)));
    if ( v36 )
    {
      if ( *v41 == (void ***)v36 )
      {
        *v41 = v39;
        goto LABEL_55;
      }
      if ( *v41[1] != v36 )
        goto LABEL_55;
    }
    else
    {
      *v41 = v39;
      v36 = v107;
    }
    v41[1] = v39;
LABEL_55:
    v42 = (void **)v36[1];
    v40[1] = v42;
    *v40 = v36;
    *v42 = v40;
    v36[1] = v40;
    if ( HIBYTE(v110) < (unsigned __int64)++v109 >> v110 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        v107,
        (unsigned int)(unsigned __int8)v110 + 1);
    v36 = (void **)v40;
    v144 = (void **)v40;
LABEL_58:
    if ( v36 )
    {
      v43 = 0;
      goto LABEL_60;
    }
LABEL_197:
    v43 = 1;
LABEL_60:
    if ( v43 )
    {
      LODWORD(v7) = v104;
      InputBuffer = (unsigned int *)v120;
      goto LABEL_215;
    }
LABEL_61:
    v44 = (__int64 *)*v24;
    v45 = (8LL << *(_BYTE *)(lParam + 216)) - 1;
    while ( v24 != v44 )
    {
      v46 = v24;
      v24 = (__int64 *)*v24;
      v47 = (_QWORD *)v46[1];
      *v47 = v24;
      v24[1] = (__int64)v47;
      v48 = (__int64 **)(16 * (v45 & v46[2]) + *(_QWORD *)(lParam + 200));
      v49 = v48[1];
      if ( *v48 == v46 )
      {
        if ( v49 == v46 )
        {
          v48[1] = 0LL;
          v50 = 0LL;
        }
        else
        {
          v50 = (__int64 *)*v46;
        }
        *v48 = v50;
      }
      else if ( v49 == v46 )
      {
        v48[1] = (__int64 *)v46[1];
      }
      operator delete(v46, (const struct std::nothrow_t *)&std::nothrow);
      --*(_QWORD *)(lParam + 208);
    }
    v23 = (_QWORD *)(lParam + 184);
    v24 = *(__int64 **)(lParam + 184);
    v151 = v24;
    operator delete(v26);
    v22 = v103;
  }
  if ( !v116 )
  {
    LODWORD(v7) = 0;
    goto LABEL_146;
  }
  v52 = *(__int64 **)(lParam + 248);
  v153 = lParam + 248;
  v53 = (char *)v120;
  while ( v52 != (__int64 *)(lParam + 248) )
  {
    if ( !*((_BYTE *)v52 + 28) )
    {
      CBamThrottleSettings::FillStateInfo(v22, &v53[16 * (unsigned int)v22 + 8], *((unsigned int *)v52 + 6), 0LL);
      v22 = ++v103;
    }
    v52 = (__int64 *)*v52;
  }
  LODWORD(v7) = 0;
  v111 = 0LL;
  v54 = (RTL_SRWLOCK *)(lParam + 352);
  AcquireSRWLockShared_0((PSRWLOCK)(lParam + 352));
  v111 = 0LL;
  v55 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v55 )
    goto LABEL_117;
  *v55 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v55[3] = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v56 = v55[3];
    if ( v56 )
    {
      v55[3] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v55 + 3);
  }
  v57 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v57->Release)(v57);
  }
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(v55 + 4));
  *((_DWORD *)v55 + 11) = 1;
  *v55 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v55 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[6] = 0LL;
  v55[7] = 0LL;
  v55[8] = 0LL;
  v55[9] = 0LL;
  v133 = v55;
  v58 = *(_QWORD *)(lParam + 368);
  if ( !v58 )
  {
LABEL_116:
    (*(void (__fastcall **)(_QWORD *, GUID *, __int64 *))*v55)(v55, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v111);
    LODWORD(v7) = 0;
    v133 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v55 + 16LL))(v55);
    goto LABEL_117;
  }
  v59 = -2147024774;
  if ( v58 > 0xFFFFFFFE )
  {
LABEL_204:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v59);
    goto LABEL_205;
  }
  v154 = (0 * (unsigned __int128)2uLL) >> 64;
  if ( !is_mul_ok(0LL, 2uLL) )
  {
    v59 = -2147024362;
    goto LABEL_203;
  }
  v60 = v58;
  v145 = (v58 * (unsigned __int128)8uLL) >> 64;
  v61 = 8 * v58;
  if ( !is_mul_ok(v58, 8uLL) )
  {
    v59 = -2147024362;
    goto LABEL_108;
  }
  v62 = (char *)CoTaskMemRealloc(0LL, 8 * v58);
  if ( !v62 )
  {
    v59 = -2147024882;
LABEL_203:
    v54 = (RTL_SRWLOCK *)(lParam + 352);
    goto LABEL_204;
  }
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v63 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v62);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v63 > v61 )
      memset_0(&v62[v61], 0, v63 - v61);
  }
  v59 = 0;
  v55[9] = v60;
  v55[6] = v62;
LABEL_108:
  if ( v59 < 0 )
    goto LABEL_203;
  v64 = *(__int64 **)(lParam + 360);
  v65 = &v64[*(_QWORD *)(lParam + 368)];
  if ( v64 == v65 )
  {
LABEL_115:
    v54 = (RTL_SRWLOCK *)(lParam + 352);
    goto LABEL_116;
  }
  while ( 1 )
  {
    v66 = v55[7];
    if ( v66 == v55[9] )
    {
      v99 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
              v55 + 6,
              v66 + 1);
      if ( v99 < 0 )
        break;
    }
    v67 = (__int64 *)(v55[6] + 8 * v55[7]++);
    if ( v67 )
    {
      v68 = *v64;
      *v67 = *v64;
      if ( v68 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 8LL))(v68);
    }
    if ( ++v64 == v65 )
      goto LABEL_115;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (__int64)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v99);
  v54 = (RTL_SRWLOCK *)(lParam + 352);
LABEL_205:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v133);
  LODWORD(v7) = 0;
LABEL_117:
  ReleaseSRWLockShared_0(v54);
  v69 = *(void ***)(lParam + 224);
  v70 = 0;
  v102 = 0;
  v71 = v69;
  while ( v71 != *(void ***)(lParam + 232) )
  {
    v72 = *v69;
    v73 = v111;
    if ( v111 )
    {
      v74 = *(_QWORD *)v72;
      v75 = v72[3];
      v76 = !v70 && !v75;
      v77 = !v72[2] && !v76 && !v75 && v106 <= 1;
      v101 = v77;
      v141[0] = v111;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 8LL))(v111);
      v141[1] = v74;
      v142 = v77;
      v105 = *(_DWORD *)(lParam + 340);
      v78 = 0LL;
      v136 = 0LL;
      v79 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v80 = v79;
      if ( v79 )
      {
        v79[3] = 1;
        *(_QWORD *)v79 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *((_QWORD *)v80 + 2) = 0LL;
        if ( v80 + 4 != (_DWORD *)v141 )
        {
          *((_QWORD *)v80 + 2) = v73;
          v73 = 0LL;
          v141[0] = 0LL;
        }
        *((_QWORD *)v80 + 3) = v74;
        *((_BYTE *)v80 + 32) = v101;
        *(_QWORD *)v80 = &off_18044FAC8;
        v78 = v80;
        v136 = v80;
      }
      LODWORD(v7) = 0;
      SHTaskPoolQueueTask(3LL, 2LL, v105);
      if ( v78 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v78 + 16LL))(v78);
      if ( v73 )
      {
        v141[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
      }
      if ( *(_QWORD *)(lParam + 296) == v74 )
      {
        v70 = 1;
        v102 = 1;
      }
      else
      {
        v70 = v102;
      }
    }
    memmove_0(v69, v69 + 1, (*(_QWORD *)(lParam + 232) - (_QWORD)(v69 + 1)) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(lParam + 232) -= 8LL;
    v69 = *(void ***)(lParam + 224);
    v71 = v69;
    if ( v72 )
    {
      operator delete(v72);
      v71 = *(void ***)(lParam + 224);
    }
  }
  v81 = v111;
  if ( v111 )
  {
    v111 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
  }
LABEL_146:
  v82 = v107[1];
  *((_QWORD *)v107[0] + 1) = lParam + 248;
  *v82 = lParam + 248;
  v83 = *(void ****)(lParam + 256);
  *(_QWORD *)(*(_QWORD *)(lParam + 248) + 8LL) = v107;
  *v83 = v107;
  v156 = *(_OWORD *)(lParam + 248);
  v84 = v156;
  *(_OWORD *)(lParam + 248) = *(_OWORD *)v107;
  *(_OWORD *)v107 = v84;
  v146 = *(void **)(lParam + 264);
  v85 = v146;
  *(_QWORD *)(lParam + 264) = v108;
  v108 = v85;
  v147 = *(_QWORD *)(lParam + 272);
  v86 = v147;
  *(_QWORD *)(lParam + 272) = v109;
  v109 = v86;
  v114 = *(_BYTE *)(lParam + 280);
  LOBYTE(v86) = v114;
  *(_BYTE *)(lParam + 280) = v110;
  LOBYTE(v110) = v86;
  v115 = *(_BYTE *)(lParam + 281);
  LOBYTE(v86) = v115;
  *(_BYTE *)(lParam + 281) = HIBYTE(v110);
  HIBYTE(v110) = v86;
  ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v8 = 0;
  InputBuffer = (unsigned int *)v120;
  if ( v103 )
  {
    *(_DWORD *)v120 = v103;
    FileHandle = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v87 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    v10 = v87 | 0x10000000;
    v88 = FileHandle;
    if ( v87 < 0 )
    {
      if ( FileHandle )
        NtClose(FileHandle);
      v88 = 0LL;
    }
    else
    {
      Handle = FileHandle;
      FileHandle = 0LL;
      v10 = 0;
    }
    if ( v10 >= 0 )
      NtDeviceIoControlFile(v88, 0LL, 0LL, 0LL, &v158, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
  }
  else
  {
    v10 = v117;
  }
LABEL_151:
  if ( (unsigned int)dword_1805B8C88 > 5 )
  {
    v130 = v10;
    v173 = &v130;
    v174 = 4LL;
    *(_DWORD *)&v140.Id = 184549376;
    *(_DWORD *)&v140.Level = 517;
    v140.Keyword = 0LL;
    v167 = off_1805B8C90;
    v168 = *(unsigned __int16 *)off_1805B8C90;
    v169 = 2;
    v170 = &unk_1804E12ED;
    v171 = 33;
    v172 = 1;
    v131 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v140, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v167);
  }
  if ( (_DWORD)v7 )
  {
    for ( i = *(__int64 **)(lParam + 248); i != (__int64 *)(lParam + 248); i = (__int64 *)*i )
      *((_BYTE *)i + 28) = 0;
  }
  if ( v8 )
    ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  if ( InputBuffer )
  {
    for ( j = 0; j < *InputBuffer; ++j )
    {
      if ( InputBuffer[4 * j + 4] != 5 )
        CloseHandle(*(HANDLE *)&InputBuffer[4 * j + 2]);
    }
    free(InputBuffer);
  }
  if ( Handle )
    NtClose(Handle);
  while ( 1 )
  {
    v90 = v107[0];
    if ( v107[0] == v107 )
      break;
    v91 = (_QWORD *)*((_QWORD *)v107[0] + 1);
    v92 = *(_QWORD *)v107[0];
    *v91 = *(_QWORD *)v107[0];
    *(_QWORD *)(v92 + 8) = v91;
    operator delete(v90, (const struct std::nothrow_t *)&std::nothrow);
  }
  v109 = 0LL;
  if ( v108 )
    operator delete(v108, (const struct std::nothrow_t *)&std::nothrow);
}
