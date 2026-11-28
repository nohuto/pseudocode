/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1C00123B0
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0005890 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C0007760 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CDD4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000ED20 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012080 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0039AB0 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000CD54 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D978 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C00133D0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C001396C (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022700 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00384CC (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003DB80 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003E204 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003EA4C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(_QWORD *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  int v5; // esi
  _DWORD *v7; // rcx
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rax
  _DWORD *v11; // r15
  ULONG_PTR v12; // r13
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  ULONG_PTR v18; // rdi
  __int64 v19; // rcx
  int v20; // eax
  KIRQL v21; // al
  int v22; // edx
  ULONG_PTR v23; // rdx
  __int64 v24; // rcx
  int v25; // r15d
  ULONG_PTR v26; // rsi
  ULONG_PTR v27; // rdx
  void *v28; // rcx
  PIRP v29; // rcx
  int ActivityIdIrp; // eax
  const GUID *v31; // r13
  int v32; // edx
  PVOID v33; // r15
  const EVENT_DESCRIPTOR *v34; // rsi
  __int64 v35; // rsi
  int v36; // eax
  _DWORD *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rsi
  _SLIST_ENTRY *v42; // r13
  int v43; // esi
  _LIST_ENTRY **v44; // r15
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  PIRP v48; // r13
  KSPIN_LOCK *v49; // rsi
  KSPIN_LOCK *v50; // rdi
  KIRQL v51; // al
  KSPIN_LOCK *v52; // rcx
  PKSPIN_LOCK v53; // rsi
  _IRP *v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  ULONG_PTR v61; // rax
  PVOID v62; // rdi
  KIRQL v63; // al
  __int64 v64; // r9
  signed __int32 v65; // ecx
  ULONG_PTR v66; // rax
  __int64 v67; // rdx
  ULONG_PTR v68; // rdx
  _QWORD *v69; // r13
  _QWORD *v70; // rax
  _QWORD *v71; // rcx
  __int64 v72; // r8
  _QWORD *v73; // rdx
  char v74; // di
  ULONG_PTR v75; // r13
  char v76; // di
  KIRQL v77; // al
  KIRQL v78; // di
  ULONG_PTR v79; // rdi
  KIRQL v80; // al
  void *v81; // rcx
  __int64 v82; // rdi
  KSPIN_LOCK *v83; // r13
  KIRQL v84; // al
  KSPIN_LOCK *v85; // r8
  KSPIN_LOCK v86; // rcx
  PKSPIN_LOCK *v87; // rdx
  int v88; // ecx
  struct _KEVENT *v89; // rdi
  struct _KEVENT *v90; // rcx
  ULONG_PTR v91; // rdi
  KIRQL v92; // al
  KIRQL v93; // si
  _DWORD *v94; // r8
  struct _KEVENT *v95; // rdi
  _LIST_ENTRY *v96; // rax
  _LIST_ENTRY *v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rdx
  signed __int32 v100; // r12d
  __int64 v101; // rax
  __int64 v102; // rcx
  _SLIST_ENTRY *v103; // rsi
  __int64 v104; // rbx
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  KIRQL v108; // al
  __int64 v109; // rsi
  KIRQL v110; // r13
  unsigned int v111; // r15d
  void (__fastcall *v112)(__int64, _QWORD, bool); // r13
  ULONG_PTR v113; // rdi
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  int v118; // eax
  __int64 v119; // rdx
  __int64 v120; // rcx
  _QWORD **v121; // rsi
  _QWORD *v122; // rdx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // r8
  __int64 v127; // rdx
  int v128; // edx
  int v129; // ecx
  int v130; // edx
  int v131; // ecx
  int v132; // edx
  unsigned int v133; // edx
  _DWORD *v134; // r9
  _DWORD *v135; // r10
  int v136; // ecx
  unsigned __int64 v137; // rax
  __int64 v138; // rcx
  const wchar_t *v139; // rax
  const wchar_t *v140; // rdx
  unsigned __int16 v141; // ax
  _QWORD *v142; // rax
  __int64 v143; // r8
  __int64 v144; // rcx
  ULONG_PTR v145; // r15
  __int64 v146; // rdx
  unsigned __int64 v147; // rax
  unsigned int v148; // eax
  int v149; // eax
  _QWORD *v150; // rax
  __int64 v151; // rdx
  _QWORD *v152; // rcx
  void *v153; // rcx
  int v154; // r8d
  const wchar_t *v155; // r9
  __int64 v156; // rax
  const wchar_t *v157; // rcx
  unsigned __int16 v158; // dx
  volatile int Lock; // eax
  __int64 v160; // [rsp+30h] [rbp-D0h]
  __int64 v161; // [rsp+40h] [rbp-C0h]
  KIRQL v162; // [rsp+80h] [rbp-80h]
  char v163; // [rsp+80h] [rbp-80h]
  KIRQL v164; // [rsp+80h] [rbp-80h]
  KIRQL v165; // [rsp+81h] [rbp-7Fh]
  KIRQL v166; // [rsp+81h] [rbp-7Fh]
  KIRQL v167; // [rsp+81h] [rbp-7Fh]
  bool v168; // [rsp+82h] [rbp-7Eh] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v170; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp-68h]
  unsigned int v172; // [rsp+A0h] [rbp-60h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-58h] BYREF
  ULONG_PTR v174; // [rsp+B0h] [rbp-50h]
  __int16 v175; // [rsp+B8h] [rbp-48h]
  int v176; // [rsp+BCh] [rbp-44h] BYREF
  ULONG_PTR v177; // [rsp+C0h] [rbp-40h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-38h]
  __int64 v179; // [rsp+D0h] [rbp-30h] BYREF
  void (__fastcall *v180)(__int64, _QWORD, bool); // [rsp+D8h] [rbp-28h]
  __int64 v181; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v182; // [rsp+E8h] [rbp-18h]
  __int128 v183; // [rsp+F8h] [rbp-8h]
  PRKEVENT Event; // [rsp+108h] [rbp+8h]
  __int64 v185; // [rsp+110h] [rbp+10h]
  void (__fastcall *v186)(_QWORD *, PVOID, __int64, _QWORD); // [rsp+118h] [rbp+18h]
  __int64 TimeStampInMicroSeconds; // [rsp+120h] [rbp+20h] BYREF
  __int64 v188; // [rsp+128h] [rbp+28h]
  __int64 v189; // [rsp+130h] [rbp+30h]
  __int128 v190; // [rsp+138h] [rbp+38h] BYREF
  _EVENT_DATA_DESCRIPTOR v191; // [rsp+150h] [rbp+50h] BYREF
  ULONG_PTR v192; // [rsp+160h] [rbp+60h]
  __int64 v193; // [rsp+168h] [rbp+68h]
  ULONG_PTR v194; // [rsp+170h] [rbp+70h]
  __int64 v195; // [rsp+178h] [rbp+78h]
  ULONG_PTR v196; // [rsp+180h] [rbp+80h]
  __int64 v197; // [rsp+188h] [rbp+88h]
  PIRP *p_Irp; // [rsp+190h] [rbp+90h]
  __int64 v199; // [rsp+198h] [rbp+98h]
  PVOID *p_P; // [rsp+1A0h] [rbp+A0h]
  __int64 v201; // [rsp+1A8h] [rbp+A8h]
  PVOID v202; // [rsp+1B0h] [rbp+B0h]
  __int64 v203; // [rsp+1B8h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG_PTR v205; // [rsp+1D0h] [rbp+D0h]
  __int64 v206; // [rsp+1D8h] [rbp+D8h]
  ULONG_PTR v207; // [rsp+1E0h] [rbp+E0h]
  __int64 v208; // [rsp+1E8h] [rbp+E8h]
  ULONG_PTR v209; // [rsp+1F0h] [rbp+F0h]
  __int64 v210; // [rsp+1F8h] [rbp+F8h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+200h] [rbp+100h]
  __int64 v212; // [rsp+208h] [rbp+108h]
  __int64 *v213; // [rsp+210h] [rbp+110h]
  __int64 v214; // [rsp+218h] [rbp+118h]
  int *v215; // [rsp+220h] [rbp+120h]
  __int64 v216; // [rsp+228h] [rbp+128h]
  bool *v217; // [rsp+230h] [rbp+130h]
  __int64 v218; // [rsp+238h] [rbp+138h]
  unsigned int *v219; // [rsp+240h] [rbp+140h]
  __int64 v220; // [rsp+248h] [rbp+148h]
  __int64 *v221; // [rsp+250h] [rbp+150h]
  __int64 v222; // [rsp+258h] [rbp+158h]
  const wchar_t *v223; // [rsp+260h] [rbp+160h]
  int v224; // [rsp+268h] [rbp+168h]
  int v225; // [rsp+26Ch] [rbp+16Ch]

  v5 = 0;
  Irp = a2;
  v172 = 0;
  v7 = *(_DWORD **)(a3 + 232);
  v179 = 0LL;
  v9 = a3;
  v168 = 0;
  v181 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v188 = 0LL;
  v189 = 0LL;
  P = v7;
  v176 = 0;
  if ( v7 )
    v7[1] = *(_DWORD *)(a3 + 200);
  v10 = *(_QWORD *)(a3 + 440);
  v11 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v11;
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v12 = *(_QWORD *)(v10 + 24);
  v174 = v12;
  if ( *(_DWORD *)(v12 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x50456368uLL, 0LL);
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 812929908;
    *(_QWORD *)(v14 + 8) = a3;
    *(_QWORD *)(v14 + 16) = 11LL;
    *(_QWORD *)(v14 + 24) = 15LL;
    v13 = Object[8];
  }
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  v15 = *(_DWORD *)(a3 + 112);
  if ( v15 == 1 || v15 == 4 )
    --*(_DWORD *)(v13 + 4368);
  v16 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v16;
  v16 *= 2LL;
  *(_DWORD *)(a3 + 8 * v16 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v16 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v16 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  USBPORT_Core_iCheckAbortList(Object);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = Object[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = Object[8];
  Event = *(PRKEVENT *)(v9 + 224);
  v177 = v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = P;
    *(_QWORD *)(v19 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v19 + 24) = v9;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v9 + 196);
  v20 = *(_DWORD *)(v9 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v20;
  if ( v20 )
  {
    if ( v20 <= -1073738240 )
    {
      if ( v20 == -1073738240 )
      {
        v5 = -1073741637;
        goto LABEL_19;
      }
      if ( v20 == -2147483136 || v20 == -2147482880 || v20 == -2147482112 || v20 == -1073739264 )
      {
        v5 = -1073741811;
        goto LABEL_19;
      }
    }
    else
    {
      switch ( v20 )
      {
        case -1073676288:
          v5 = -1073741536;
          goto LABEL_19;
        case -1073737728:
          v5 = -1073741670;
          goto LABEL_19;
        case -1073713152:
          v5 = -1073741667;
          goto LABEL_19;
      }
    }
    v5 = -1073741823;
  }
LABEL_19:
  v170 = v5;
  if ( USBPORT_TxTrapMask )
  {
    v129 = 3;
    if ( *(_DWORD *)(v9 + 196) )
      v129 = 1;
    v130 = v129 | 0x10;
    if ( *(_DWORD *)(v9 + 200) )
      v130 = v129;
    v131 = v130 | 4;
    if ( !*(_QWORD *)(v9 + 208) )
      v131 = v130;
    v132 = v131 | 8;
    if ( v5 < 0 )
      v132 = v131;
    if ( v132 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v132, (const void *)v9);
      DbgPrint("\tHcFdo %p\n", Object);
    }
  }
  if ( v5 < 0 )
  {
    ++v11[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v22 = *(_DWORD *)(v12 + 444);
  if ( v22 == 1 )
  {
    *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v9 + 196);
    ++*(_DWORD *)(v18 + 5340);
    v11[76] += *(_DWORD *)(v9 + 196);
    ++v11[77];
LABEL_24:
    v172 = *(_DWORD *)(v9 + 196);
    goto LABEL_25;
  }
  if ( v22 )
  {
    v128 = v22 - 2;
    if ( !v128 )
    {
      *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v18 + 5316);
      v11[70] += *(_DWORD *)(v9 + 196);
      ++v11[71];
      goto LABEL_24;
    }
    if ( v128 == 1 )
    {
      *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v18 + 5332);
      v11[74] += *(_DWORD *)(v9 + 196);
      ++v11[75];
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v9 + 196);
    v133 = 0;
    ++*(_DWORD *)(v18 + 5324);
    v11[72] += *(_DWORD *)(v9 + 196);
    ++v11[73];
    v134 = P;
    if ( *((_DWORD *)P + 33) )
    {
      do
      {
        v135 = &v134[3 * v133];
        v136 = v135[36];
        if ( v136 )
          v172 = v135[35] + v136;
        if ( v135[37] )
        {
          ++v11[79];
          ++*(_DWORD *)(v18 + 5348);
          v134 = P;
        }
        ++v133;
      }
      while ( v133 < v134[33] );
    }
  }
LABEL_25:
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v21);
  v23 = Object[8];
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1484025923;
    *(_QWORD *)(v24 + 8) = Irp;
    *(_QWORD *)(v24 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v24 + 24) = v170;
    v23 = Object[8];
  }
  if ( *(_DWORD *)v23 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v23, 0x4F444648uLL, 0LL);
  v25 = *(_DWORD *)(v9 + 116);
  *(_DWORD *)(v9 + 60) = *(_DWORD *)(v23 + 1372);
  *(_WORD *)(v9 + 64) = *(_WORD *)(v23 + 1364);
  *(_WORD *)(v9 + 66) = *(_WORD *)(v23 + 1366);
  *(_BYTE *)(v9 + 68) = *(_BYTE *)(v23 + 1368);
  v26 = Object[8];
  if ( *(_DWORD *)v26 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v26, 0x4F444648uLL, 0LL);
  v162 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v26 + 5960) = v25;
  v27 = 0LL;
  if ( v25 )
    v27 = v9;
  *(_QWORD *)(v26 + 5952) = v27;
  v28 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v28 )
    ObfDereferenceObject(v28);
  KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 512), v162);
  if ( (*(_DWORD *)(v9 + 108) & 2) != 0 )
  {
    v105 = *(_QWORD *)(v9 + 384);
    v106 = Object[8];
    v168 = *(_DWORD *)(v9 + 128) == 2;
    v181 = *(_QWORD *)(v105 + 32) + *(unsigned int *)(v105 + 44);
    if ( *(_QWORD *)(v106 + 40) )
    {
      v107 = *(_QWORD *)(v106 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v106 + 24)) & *(_DWORD *)(v106 + 32));
      *(_DWORD *)v107 = 1044802916;
      *(_QWORD *)(v107 + 8) = v181;
      *(_QWORD *)(v107 + 16) = v172;
      *(_QWORD *)(v107 + 24) = v168;
    }
    v179 = *(_QWORD *)(v18 + 2144);
    v180 = *(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v179 + 8) + 96LL);
    v108 = KfRaiseIrql(2u);
    v109 = *(_QWORD *)(v9 + 568);
    v110 = v108;
    v164 = v108;
    v111 = 0;
    if ( *(_DWORD *)(v9 + 560) )
    {
      v112 = v180;
      v113 = BugCheckParameter2;
      do
      {
        v114 = Object[8];
        if ( *(_QWORD *)(v114 + 40) )
        {
          v115 = *(_QWORD *)(v114 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v114 + 24)) & *(_DWORD *)(v114 + 32));
          *(_DWORD *)v115 = 826699108;
          *(_QWORD *)(v115 + 8) = v109;
          *(_QWORD *)(v115 + 16) = v179;
          *(_QWORD *)(v115 + 24) = v111;
          v116 = Object[8];
          if ( *(_QWORD *)(v116 + 40) )
          {
            v117 = *(_QWORD *)(v116 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v116 + 24)) & *(_DWORD *)(v116 + 32));
            *(_DWORD *)v117 = 843476324;
            *(_QWORD *)(v117 + 8) = *(_QWORD *)(v109 + 144);
            *(_QWORD *)(v117 + 16) = 0LL;
            *(_QWORD *)(v117 + 24) = 0LL;
          }
        }
        if ( *(_QWORD *)(v109 + 144) )
        {
          TimeStampInMicroSeconds = 0LL;
          v188 = 0LL;
          v189 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v188 = 0LL;
            v189 = 0LL;
          }
          v112(v179, *(_QWORD *)(v109 + 144), v168);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v188 = USBPort_GetTimeStampInMicroSeconds();
            v189 = v188 - TimeStampInMicroSeconds;
          }
          v118 = EtwLoggingEnabled;
          *(_QWORD *)(v109 + 144) = 0LL;
          *(_DWORD *)v109 = 2019718005;
          ++v176;
          if ( v118 )
          {
            if ( EtwPerfLoggingEnabled )
            {
              v182 = 0LL;
              if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME) )
              {
                if ( TimeStampInMicroSeconds )
                {
                  v137 = Object[8] + 5984LL;
                  *(_QWORD *)&UserData.Size = 20LL;
                  UserData.Ptr = v137;
                  v206 = 48LL;
                  v205 = v113 + 480;
                  v207 = v174 + 604;
                  v209 = v174 + 628;
                  v138 = 0x7FFFLL;
                  v208 = 24LL;
                  p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
                  v213 = &v179;
                  v215 = &v176;
                  v217 = &v168;
                  v219 = &v172;
                  v221 = &v181;
                  v139 = L"PUT_SGLIST";
                  v210 = 7LL;
                  v212 = 24LL;
                  v214 = 8LL;
                  v216 = 4LL;
                  v218 = 1LL;
                  v220 = 4LL;
                  v222 = 8LL;
                  do
                  {
                    if ( !*v139 )
                      break;
                    ++v139;
                    --v138;
                  }
                  while ( v138 );
                  if ( v138 )
                  {
                    v141 = 2 * (0x7FFF - v138);
                    v140 = L"PUT_SGLIST";
                    LOWORD(v182) = v141;
                    *((_QWORD *)&v182 + 1) = L"PUT_SGLIST";
                  }
                  else
                  {
                    v140 = (const wchar_t *)*((_QWORD *)&v182 + 1);
                    v141 = v182;
                  }
                  if ( v138 )
                  {
                    v224 = v141;
                    v223 = v140;
                    v225 = 0;
                    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
                  }
                }
              }
            }
          }
        }
        ++v111;
        v109 += 152LL;
      }
      while ( v111 < *(_DWORD *)(v9 + 560) );
      v18 = v177;
      v110 = v164;
    }
    KeLowerIrql(v110);
    v119 = Object[8];
    if ( *(_DWORD *)v119 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v9 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v119 + 40) )
    {
      v120 = *(_QWORD *)(v119 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v119 + 24)) & *(_DWORD *)(v119 + 32));
      *(_DWORD *)v120 = 1111780454;
      *(_QWORD *)(v120 + 8) = v9;
      *(_QWORD *)(v120 + 16) = 0LL;
      *(_QWORD *)(v120 + 24) = 0LL;
    }
    v121 = (_QWORD **)(v9 + 400);
    while ( 1 )
    {
      v122 = *v121;
      if ( *v121 == v121 )
        break;
      if ( (_QWORD **)v122[1] != v121 )
        goto LABEL_295;
      v142 = (_QWORD *)*v122;
      if ( *(_QWORD **)(*v122 + 8LL) != v122 )
        goto LABEL_295;
      *v121 = v142;
      v142[1] = v121;
      v143 = Object[8];
      if ( *(_QWORD *)(v143 + 40) )
      {
        v144 = *(_QWORD *)(v143 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v143 + 24)) & *(_DWORD *)(v143 + 32));
        *(_DWORD *)v144 = 1701604454;
        *(_QWORD *)(v144 + 8) = v9;
        *(_QWORD *)(v144 + 16) = v122;
        *(_QWORD *)(v144 + 24) = 0LL;
        v143 = Object[8];
      }
      v145 = (ULONG_PTR)(v122 - 1);
      if ( *(_QWORD *)(v143 + 40) )
      {
        v146 = *(_QWORD *)(v143 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v143 + 24)) & *(_DWORD *)(v143 + 32));
        *(_DWORD *)v146 = 1716011588;
        *(_QWORD *)(v146 + 8) = v9;
        *(_QWORD *)(v146 + 16) = v145;
        *(_QWORD *)(v146 + 24) = 0LL;
      }
      USBPORT_AssertSig(v145, *(_DWORD *)v145, 0x42427375u);
      memmove(*(void **)(v145 + 24), *(const void **)(v145 + 40), *(unsigned int *)(v145 + 32));
      ExFreePoolWithTag((PVOID)v145, 0x70627375u);
    }
    v123 = Object[8];
    if ( *(_QWORD *)(v123 + 40) )
    {
      v124 = *(_QWORD *)(v123 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v123 + 24)) & *(_DWORD *)(v123 + 32));
      *(_DWORD *)v124 = 1180790116;
      *(_QWORD *)(v124 + 8) = v9;
      *(_QWORD *)(v124 + 16) = *(unsigned int *)(v9 + 560);
      *(_QWORD *)(v124 + 24) = 0LL;
    }
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_45;
  v29 = Irp;
  v190 = 0LL;
  if ( Irp && g_IoGetActivityIdIrp && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, &v190), v29 = Irp, ActivityIdIrp >= 0) )
    v31 = (const GUID *)&v190;
  else
    v31 = 0LL;
  v32 = *((unsigned __int16 *)P + 1);
  if ( v32 == 50 || v32 == 8 )
  {
    if ( !v29 )
    {
      v35 = v174;
      USBPORT_EtwWriteHcDeviceEndpointData2(
        Object,
        BugCheckParameter2,
        v174,
        &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
      goto LABEL_46;
    }
    v33 = P;
    v34 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( v32 != 8 )
      v34 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    if ( EtwEventEnabled(EtwRegHandle, v34) )
    {
      v147 = Object[8] + 5984LL;
      v202 = v33;
      v191.Ptr = v147;
      *(_QWORD *)&v191.Size = 20LL;
      v192 = BugCheckParameter2 + 480;
      v194 = v174 + 604;
      v193 = 48LL;
      v196 = v174 + 628;
      p_Irp = &Irp;
      p_P = &P;
      v195 = 24LL;
      v197 = 7LL;
      v199 = 8LL;
      v201 = 8LL;
      v203 = 136LL;
      EtwWrite(EtwRegHandle, v34, v31, 7u, &v191);
    }
LABEL_45:
    v35 = v174;
    goto LABEL_46;
  }
  v35 = v174;
  if ( v32 == 9 )
  {
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)Object,
      BugCheckParameter2,
      v174,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
      v31,
      (__int64)&Irp,
      v160,
      (__int64)&P,
      v161,
      (__int64)P,
      128);
  }
  else if ( v32 == 10 )
  {
    v175 = *((_WORD *)P + 66);
    USBPORT_EtwWriteHcDeviceEndpointData5(
      Object,
      BugCheckParameter2,
      v174,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER,
      v31,
      &Irp);
  }
LABEL_46:
  if ( *(_BYTE *)(v9 + 69) )
  {
    if ( !*(_DWORD *)(v35 + 448) || *(_DWORD *)(v35 + 444) == 1 )
    {
      v148 = *(_DWORD *)(v9 + 196);
      if ( v148 )
        memmove(*(void **)(v9 + 96), *(const void **)(v9 + 72), v148);
    }
    IoFreeMdl(*(PMDL *)(v9 + 80));
    ExFreePoolWithTag(*(PVOID *)(v9 + 72), 0);
    *(_QWORD *)(v9 + 384) = *(_QWORD *)(v9 + 88);
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_QWORD *)(v9 + 96) = 0LL;
    *(_QWORD *)(v9 + 88) = 0LL;
    *(_BYTE *)(v9 + 69) = 0;
  }
  if ( *(_BYTE *)(v18 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v9, v35);
  v36 = *(_DWORD *)(v9 + 108);
  if ( (v36 & 0x8000) != 0 )
  {
    MmUnlockPages(*(PMDL *)(v9 + 384));
    v37 = P;
    *(_DWORD *)(v9 + 108) &= ~0x8000u;
    v37[4] &= ~0x80u;
    v36 = *(_DWORD *)(v9 + 108);
  }
  if ( (v36 & 8) != 0 )
  {
    v38 = *(_QWORD *)(v35 + 696);
    if ( v38 && *(_QWORD *)(v38 + 8) == *(_QWORD *)(v9 + 384) )
    {
      *(_DWORD *)(v38 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v9 + 384));
      *((_QWORD *)P + 6) = 0LL;
      *((_DWORD *)P + 4) &= ~2u;
    }
  }
  v39 = *(_QWORD *)(v9 + 880);
  if ( v39 )
  {
    v40 = *(_QWORD *)(v35 + 696);
    if ( v40 && *(_QWORD *)(v40 + 56) == v39 )
    {
      *(_DWORD *)(v40 + 48) = 0;
    }
    else
    {
      v41 = *(_QWORD *)(v39 - 12);
      v42 = (_SLIST_ENTRY *)(v39 - 12);
      if ( v41 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 4));
        ++*(_DWORD *)(v41 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v41 + 16)) >= *(_WORD *)(v41 + 32) )
        {
          ++*(_DWORD *)(v41 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v41 + 72))(v42, v41 + 16);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v41 + 16), v42);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v41 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v41 + 16));
          *(_QWORD *)(v41 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag((PVOID)(v39 - 12), 0x70627375u);
      }
    }
  }
  v43 = *(_DWORD *)(v9 + 108);
  v44 = *(_LIST_ENTRY ***)(v9 + 440);
  LODWORD(v180) = *(_DWORD *)(v9 + 196);
  v186 = *(void (__fastcall **)(_QWORD *, PVOID, __int64, _QWORD))(v9 + 240);
  v185 = *(_QWORD *)(v9 + 248);
  LODWORD(v177) = v43;
  v45 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v46 = Object[8];
  if ( *(_QWORD *)(v46 + 40) )
  {
    v47 = *(_QWORD *)(v46 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
    *(_DWORD *)v47 = 1920224341;
    *(_QWORD *)(v47 + 8) = v45;
    *(_QWORD *)(v47 + 16) = 0LL;
    *(_QWORD *)(v47 + 24) = v9;
  }
  v48 = Irp;
  if ( !Irp )
  {
    v125 = *(_QWORD *)(v174 + 696);
    if ( v125 && *(_QWORD *)(v125 + 32) == v9 )
    {
      *(_DWORD *)(v125 + 24) = 0;
      v9 = 0LL;
    }
    goto LABEL_112;
  }
  v49 = *(KSPIN_LOCK **)(*(_QWORD *)(v18 + 1040) + 64LL);
  SpinLock = v49;
  v50 = v49 + 64;
  v51 = KeAcquireSpinLockRaiseToDpc(v49 + 64);
  v52 = v49 + 66;
  v53 = (PKSPIN_LOCK)v49[66];
  if ( v53 == v52 )
  {
LABEL_249:
    v53 = 0LL;
    if ( *((_DWORD *)SpinLock + 136) )
      v53 = SpinLock + 69;
  }
  else
  {
    while ( 1 )
    {
      v54 = (_IRP *)v53[4];
      if ( v54 == v48 )
      {
        if ( v54 )
          break;
      }
      v53 = (PKSPIN_LOCK)*v53;
      if ( v53 == v52 )
        goto LABEL_249;
    }
    *((_BYTE *)v53 + 49) = 1;
    v53[4] = 0LL;
  }
  KeReleaseSpinLock(v50, v51);
  v55 = Object[8];
  if ( *(_QWORD *)(v55 + 40) )
  {
    v56 = *(_QWORD *)(v55 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
    *(_DWORD *)v56 = 843281001;
    *(_QWORD *)(v56 + 8) = Irp;
    *(_QWORD *)(v56 + 16) = v53;
    *(_QWORD *)(v56 + 24) = 0LL;
  }
  v57 = v170;
  Irp->IoStatus.Status = v170;
  Irp->IoStatus.Information = 0LL;
  v58 = Object[8];
  if ( *(_QWORD *)(v58 + 40) )
  {
    v59 = *(_QWORD *)(v58 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
    *(_DWORD *)v59 = 1131442793;
    *(_QWORD *)(v59 + 8) = Irp;
    *(_QWORD *)(v59 + 16) = v57;
    *(_QWORD *)(v59 + 24) = P;
  }
  v60 = *(_QWORD *)(v174 + 696);
  if ( v60 && *(_QWORD *)(v60 + 32) == v9 )
  {
    *(_DWORD *)(v60 + 24) = 0;
    v9 = 0LL;
  }
  v61 = Object[8];
  v62 = P;
  v163 = 0;
  if ( *(_DWORD *)v61 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v61, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v61 + 4672);
  v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v61 + 4672));
  v64 = Object[8];
  v165 = v63;
  if ( *(_QWORD *)(v64 + 40) )
  {
    v65 = _InterlockedDecrement((volatile signed __int32 *)(v64 + 24));
    v66 = BugCheckParameter2;
    v67 = *(_QWORD *)(v64 + 40) + 32LL * ((unsigned int)v65 & *(_DWORD *)(v64 + 32));
    *(_DWORD *)v67 = 728134244;
    *(_QWORD *)(v67 + 8) = v66;
    *(_QWORD *)(v67 + 16) = v62;
    *(_QWORD *)(v67 + 24) = 1415737941LL;
  }
  v68 = BugCheckParameter2;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v69 = (_QWORD *)(BugCheckParameter2 + 216);
  v70 = *(_QWORD **)(BugCheckParameter2 + 216);
  if ( v70 == (_QWORD *)(BugCheckParameter2 + 216) )
  {
LABEL_255:
    v149 = *(_DWORD *)(BugCheckParameter2 + 232);
    if ( v149 )
      *(_DWORD *)(BugCheckParameter2 + 232) = v149 - 1;
  }
  else
  {
    while ( 1 )
    {
      v71 = v70 - 4;
      v70 = (_QWORD *)*v70;
      if ( (PVOID)v71[2] == v62 && *((_DWORD *)v71 + 1) == 1415737941 )
        break;
      if ( v70 == v69 )
        goto LABEL_255;
    }
    v72 = v71[4];
    v163 = 1;
    if ( *(_QWORD **)(v72 + 8) != v71 + 4 )
      goto LABEL_295;
    v73 = (_QWORD *)v71[5];
    if ( (_QWORD *)*v73 != v71 + 4 )
      goto LABEL_295;
    *v73 = v72;
    *(_QWORD *)(v72 + 8) = v73;
    v74 = *((_BYTE *)v71 + 48);
    ExFreePoolWithTag(v71, 0x70627375u);
    v68 = BugCheckParameter2;
    if ( !v74 )
      goto LABEL_89;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(v68 + 48)) < 0 )
  {
    KeSetEvent((PRKEVENT)(v68 + 24), 0, 0);
    v68 = BugCheckParameter2;
  }
LABEL_89:
  if ( (_QWORD *)*v69 != v69 || *(_DWORD *)(v68 + 232) )
  {
    v75 = BugCheckParameter2;
    v76 = 0;
  }
  else
  {
    v76 = 1;
    USBPORT_SetDeviceHandleState((__int64)Object, v68, 32, 10);
    v75 = BugCheckParameter2;
    v150 = (_QWORD *)(BugCheckParameter2 + 160);
    v151 = *(_QWORD *)(BugCheckParameter2 + 160);
    if ( *(_QWORD *)(v151 + 8) != BugCheckParameter2 + 160 )
      goto LABEL_295;
    v152 = *(_QWORD **)(BugCheckParameter2 + 168);
    if ( (_QWORD *)*v152 != v150 )
      goto LABEL_295;
    *v152 = v151;
    *(_QWORD *)(v151 + 8) = v152;
    v150[1] = v150;
    *v150 = v150;
    *(_DWORD *)(v75 + 20) = 32;
  }
  KeReleaseSpinLock(SpinLock, v165);
  if ( v76 && v163 )
  {
    v153 = *(void **)(v75 + 472);
    if ( v153 )
    {
      ExFreePoolWithTag(v153, 0x70627375u);
      *(_QWORD *)(v75 + 472) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v75, 0x70627375u);
  }
  v77 = KfRaiseIrql(2u);
  TimeStampInMicroSeconds = 0LL;
  v78 = v77;
  v188 = 0LL;
  v189 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v188 = 0LL;
    v189 = 0LL;
  }
  IofCompleteRequest(Irp, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v188 = USBPort_GetTimeStampInMicroSeconds();
    v155 = L"IOCDPC_IO_COMPLETE_REQUEST";
    v189 = v188 - TimeStampInMicroSeconds;
    v156 = 0x7FFFLL;
    v157 = L"IOCDPC_IO_COMPLETE_REQUEST";
    v183 = 0LL;
    do
    {
      if ( !*v157 )
        break;
      ++v157;
      --v156;
    }
    while ( v156 );
    if ( v156 )
    {
      v158 = 2 * (0x7FFF - v156);
      *((_QWORD *)&v183 + 1) = L"IOCDPC_IO_COMPLETE_REQUEST";
      LOWORD(v183) = v158;
    }
    else
    {
      LODWORD(v155) = DWORD2(v183);
      v158 = v183;
    }
    if ( v156 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)Object,
        (unsigned int)&TimeStampInMicroSeconds,
        v154,
        (_DWORD)v155,
        v158);
  }
  KeLowerIrql(v78);
  v79 = Object[8];
  if ( *(_DWORD *)v79 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v79, 0x4F444648uLL, 0LL);
  v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v79 + 512));
  v166 = v80;
  *(_DWORD *)(v79 + 5960) = 0;
  *(_QWORD *)(v79 + 5952) = 0LL;
  v81 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
  if ( v81 )
  {
    ObfDereferenceObject(v81);
    v80 = v166;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v79 + 512), v80);
  if ( v53 )
  {
    SpinLock = 0LL;
    v82 = *(_QWORD *)(v53[2] + 64);
    v83 = (KSPIN_LOCK *)(v82 + 512);
    v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v82 + 512));
    v85 = (KSPIN_LOCK *)(v82 + 552);
    v167 = v84;
    if ( v53 == (PKSPIN_LOCK)(v82 + 552) )
    {
      --*(_DWORD *)(v82 + 544);
    }
    else
    {
      v86 = *v53;
      if ( *(PKSPIN_LOCK *)(*v53 + 8) != v53 )
        goto LABEL_295;
      v87 = (PKSPIN_LOCK *)v53[1];
      if ( *v87 != v53 )
        goto LABEL_295;
      *v87 = (PKSPIN_LOCK)v86;
      *(_QWORD *)(v86 + 8) = v87;
      *v53 = 0LL;
      v53[1] = 0LL;
    }
    v88 = *(_DWORD *)(v82 + 520) - 1;
    *(_DWORD *)(v82 + 520) = v88;
    if ( *((_DWORD *)v53 + 7) == 1836348225 && --*(_DWORD *)(v82 + 524) == -1 )
    {
      KeSetEvent((PRKEVENT)(v82 + 776), 1, 0);
      v88 = *(_DWORD *)(v82 + 520);
      v85 = (KSPIN_LOCK *)(v82 + 552);
    }
    if ( !v88 )
    {
      KeSetEvent((PRKEVENT)(v82 + 664), 1, 0);
      v85 = (KSPIN_LOCK *)(v82 + 552);
    }
    if ( *(_QWORD *)(v82 + 528) == v82 + 528 )
      v89 = (struct _KEVENT *)(v82 + 744);
    else
      v89 = (struct _KEVENT *)SpinLock;
    if ( *((_BYTE *)v53 + 48) )
    {
      ExFreePoolWithTag(v53, 0);
    }
    else if ( v53 != v85 )
    {
      *(_OWORD *)v53 = 0LL;
      *((_OWORD *)v53 + 1) = 0LL;
      *((_OWORD *)v53 + 2) = 0LL;
      v53[6] = 0LL;
    }
    KeReleaseSpinLock(v83, v167);
    if ( v89 )
      KeSetEvent(v89, 1, 0);
    LOWORD(v43) = v177;
  }
  else
  {
    LOWORD(v43) = v177;
  }
LABEL_112:
  v90 = Event;
  if ( Event )
  {
    v126 = Object[8];
    if ( *(_QWORD *)(v126 + 40) )
    {
      v127 = *(_QWORD *)(v126 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v126 + 24)) & *(_DWORD *)(v126 + 32));
      *(_DWORD *)v127 = 1447389043;
      *(_QWORD *)(v127 + 8) = v90;
      *(_QWORD *)(v127 + 16) = 0LL;
      *(_QWORD *)(v127 + 24) = 0LL;
    }
    KeSetEvent(v90, 1, 0);
  }
  if ( (v43 & 0x4000) != 0 )
  {
    v186(Object, P, v185, (unsigned int)v170);
    USBPORT_DereferenceDeviceHandle((__int64)Object, (struct _KEVENT *)BugCheckParameter2, (__int64)P, 0x656D6353u, 1);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v91 = Object[8];
  if ( *(_DWORD *)v91 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v91, 0x4F444648uLL, 0LL);
  v92 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v91 + 4608));
  *(_DWORD *)(v91 + 4616) = 1;
  v93 = v92;
  v94 = (_DWORD *)Object[8];
  if ( *v94 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v94, 0x4F444648uLL, 0LL);
  v95 = (struct _KEVENT *)v44[3];
  if ( v44 != &v95[26].Header.WaitListHead.Blink )
  {
    v96 = *v44;
    if ( (_LIST_ENTRY **)(*v44)->Blink == v44 )
    {
      v97 = v44[1];
      if ( (_LIST_ENTRY **)v97->Flink == v44 )
      {
        v97->Flink = v96;
        v96->Blink = v97;
        *v44 = 0LL;
        v44[1] = 0LL;
        ExFreePoolWithTag(v44, 0x70627375u);
        goto LABEL_121;
      }
    }
LABEL_295:
    __fastfail(3u);
  }
  Lock = v95[23].Header.Lock;
  if ( Lock )
    v95[23].Header.LockNV = Lock - 1;
LABEL_121:
  if ( v95[21].Header.WaitListHead.Flink == &v95[21].Header.WaitListHead && !v95[23].Header.LockNV )
    KeSetEvent(v95 + 22, 0, 0);
  v98 = Object[8];
  if ( *(_DWORD *)v98 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v98 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v98 + 4608), v93);
  v99 = Object[8];
  if ( *(_QWORD *)(v99 + 40) )
  {
    v100 = _InterlockedExchangeAdd((volatile signed __int32 *)(v99 + 24), 0xFFFFFFFF);
    v101 = (unsigned int)v180;
    v102 = *(_QWORD *)(v99 + 40) + 32LL * ((unsigned int)(v100 - 1) & *(_DWORD *)(v99 + 32));
    *(_DWORD *)v102 = 1415934566;
    *(_QWORD *)(v102 + 8) = v9;
    *(_QWORD *)(v102 + 16) = v101;
    *(_QWORD *)(v102 + 24) = 0LL;
  }
  if ( v9 )
  {
    v103 = (_SLIST_ENTRY *)(v9 - 12);
    v104 = *(_QWORD *)(v9 - 12);
    if ( v104 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v104 + 4));
      ++*(_DWORD *)(v104 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v104 + 16)) >= *(_WORD *)(v104 + 32) )
      {
        ++*(_DWORD *)(v104 + 48);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v104 + 72))(v103, v104 + 16);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v104 + 16), v103);
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v104 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v104 + 16));
        *(_QWORD *)(v104 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag(v103, 0x70627375u);
    }
  }
}
