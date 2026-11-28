/*
 * XREFs of PciReadSlotIdData @ 0x1C00090A0
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0001E00 (PciPowerUpDeviceTimerCallback.c)
 *     PciUpdateSaveRestoreData @ 0x1C0003BB0 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C0010610 (PciDevice_Remove.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001EC30 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001EFF8 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0026E84 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C00430B0 (PciDeviceStartWorker.c)
 *     PciBuildCurrentResourceList @ 0x1C00453A0 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C00460A0 (PciScanBus.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0056B50 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x1C00621F0 (PciDevice_Eject.c)
 * Callees:
 *     PciCfgAccessLog @ 0x1C000A350 (PciCfgAccessLog.c)
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     PciCfgUpdateAccessLog @ 0x1C000A9B0 (PciCfgUpdateAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x1C000AA80 (PciCfgCaptureDataBufferForLog.c)
 *     PciFindCfgAccessLog @ 0x1C000AAD0 (PciFindCfgAccessLog.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  bool v4; // zf
  int v5; // r14d
  unsigned __int8 *v6; // r13
  __int64 v7; // r12
  __int64 v8; // rsi
  char v9; // r14
  int v10; // edi
  KIRQL v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // edi
  int v16; // ecx
  __int64 v17; // r8
  unsigned __int8 *v18; // rdx
  int v19; // r14d
  int v20; // eax
  int v21; // eax
  KIRQL v22; // r12
  _DWORD *v23; // r8
  __int16 CurrentProcessorNumber; // r12
  KIRQL v25; // r13
  unsigned int v26; // r9d
  __int16 v27; // cx
  __int16 v28; // r8
  __int64 v29; // rdi
  unsigned int v30; // edx
  __int64 v31; // rax
  unsigned __int8 *v32; // r14
  int v33; // edi
  __int64 v34; // rsi
  __int64 v35; // rdi
  char v36; // r15
  int v37; // esi
  KIRQL v38; // r12
  __int64 v39; // rcx
  __int16 v40; // r13
  unsigned int v41; // r9d
  __int16 v42; // cx
  __int16 v43; // r8
  __int64 v44; // rdi
  unsigned int v45; // edx
  __int64 v46; // rax
  __int64 v47; // r12
  unsigned int v48; // eax
  unsigned int v49; // r15d
  int v50; // ecx
  __int64 v51; // rdx
  int v52; // edi
  int v53; // eax
  int v54; // eax
  KIRQL v55; // r12
  _DWORD *v56; // r8
  unsigned __int8 *v57; // r12
  unsigned int v58; // r15d
  int v59; // r13d
  __int64 v60; // rsi
  char v61; // r14
  __int64 v62; // rdi
  int v63; // esi
  KIRQL v64; // r15
  __int64 v65; // rcx
  __int64 v66; // r14
  unsigned int v67; // eax
  unsigned int v68; // edi
  int v69; // ecx
  __int64 v70; // rdx
  int v71; // r14d
  int v72; // eax
  int v73; // eax
  _DWORD *v74; // r8
  unsigned __int8 *v75; // r12
  unsigned int v76; // r15d
  int v77; // r13d
  __int64 v78; // rsi
  __int64 v79; // rdi
  int v80; // esi
  char v81; // r14
  int v82; // esi
  KIRQL v83; // r15
  __int64 v84; // rcx
  __int64 v85; // r14
  unsigned int v86; // eax
  unsigned int v87; // edi
  int v88; // ecx
  __int64 v89; // rdx
  int v90; // r14d
  int v91; // eax
  int v92; // eax
  _DWORD *v93; // r8
  unsigned __int8 *v94; // r12
  unsigned int v95; // r15d
  int v96; // r13d
  __int64 v97; // rsi
  __int64 v98; // rdi
  int v99; // esi
  char v100; // r14
  int v101; // esi
  KIRQL v102; // r15
  __int64 v103; // rcx
  __int64 v104; // r14
  unsigned int v105; // eax
  unsigned int v106; // edi
  int v107; // ecx
  __int64 v108; // rdx
  int v109; // r14d
  int v110; // eax
  int v111; // eax
  _DWORD *v112; // r8
  unsigned __int8 *v113; // r12
  unsigned int v114; // r15d
  int v115; // r13d
  __int64 v116; // rsi
  __int64 v117; // rdi
  int v118; // esi
  char v119; // r14
  int v120; // esi
  KIRQL v121; // r15
  __int64 v122; // rcx
  __int64 v123; // r14
  unsigned int v124; // eax
  unsigned int v125; // edi
  int v126; // ecx
  __int64 v127; // rdx
  int v128; // r14d
  int v129; // eax
  int v130; // eax
  _DWORD *v131; // r8
  __int64 v132; // r14
  unsigned int v133; // r15d
  int v134; // r13d
  __int64 v135; // rsi
  unsigned __int8 *v136; // r12
  char v137; // r15
  __int64 v138; // rdi
  int v139; // esi
  KIRQL v140; // r13
  __int64 v141; // rcx
  unsigned int v142; // eax
  unsigned int v143; // edi
  int v144; // ecx
  __int64 v145; // r8
  unsigned __int8 *v146; // rdx
  int v147; // r14d
  int v148; // eax
  int v149; // eax
  _DWORD *v150; // r8
  __int64 v151; // r13
  __int64 v152; // r15
  int v153; // esi
  __int64 CfgAccessLog; // rdi
  unsigned int v155; // eax
  unsigned int v156; // r14d
  __int64 v157; // rdi
  unsigned __int8 v158; // al
  __int64 v159; // rax
  __int64 v160; // rax
  KIRQL v161; // [rsp+40h] [rbp-30h]
  KIRQL v162; // [rsp+40h] [rbp-30h]
  KIRQL v163; // [rsp+40h] [rbp-30h]
  KIRQL v164; // [rsp+40h] [rbp-30h]
  KIRQL v165; // [rsp+40h] [rbp-30h]
  KIRQL v166; // [rsp+40h] [rbp-30h]
  __int16 v167; // [rsp+44h] [rbp-2Ch] BYREF
  __int16 v168[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v169; // [rsp+4Ch] [rbp-24h]
  int v170; // [rsp+50h] [rbp-20h]
  HANDLE CurrentThreadId; // [rsp+58h] [rbp-18h]
  __int64 CurrentProcessId; // [rsp+60h] [rbp-10h] BYREF
  __int64 v173; // [rsp+68h] [rbp-8h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v175; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v176; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int8 v177; // [rsp+C8h] [rbp+58h] BYREF

  v176 = a3;
  v175 = a1;
  v3 = a2;
  v167 = 0;
  v4 = (PciSystemWideHackFlags & 0x1000000) == 0;
  v5 = -1;
  *(_QWORD *)a3 = 0LL;
  v6 = (unsigned __int8 *)a3;
  *(_DWORD *)(a3 + 8) = 0;
  v7 = a1;
  *(_WORD *)(a3 + 12) = 0;
  v8 = 0LL;
  v168[0] = 0;
  v177 = 0;
  v169 = -1;
  v170 = 0;
  if ( v4 )
  {
    v9 = 0;
    v10 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    v11 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v12 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v8 = v12 - 16;
        if ( *(_DWORD *)(v12 + 16) == v10 )
          break;
        v12 = *(_QWORD *)v12;
        if ( (__int64 *)v12 == &PciCfgAccessLogListHead )
          goto LABEL_5;
      }
      v9 = 1;
    }
LABEL_5:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v11);
    if ( !v9 )
      v8 = 0LL;
    v173 = 0LL;
    if ( v8 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (__int64)PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v25 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 8));
      v26 = *(_DWORD *)(v8 + 36);
      v27 = CurrentProcessId;
      v28 = (__int16)CurrentThreadId;
      v170 = v26;
      if ( v26
        && (v169 = (v26 - 1) % PciCfgAccessLogSize, v29 = *(_QWORD *)(v8 + 40) + 48LL * v169, (*(_DWORD *)v29 & 2) != 0)
        && (*(_DWORD *)v29 & 1) != 0
        && *(_WORD *)(v29 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v29 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v29 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v29 + 40) == retaddr )
      {
        v159 = KeQueryInterruptTimePrecise(&v173);
        ++*(_DWORD *)(v29 + 20);
        *(_QWORD *)(v29 + 32) = v159;
        v170 = *(_DWORD *)(v8 + 36) - 1;
      }
      else
      {
        v30 = v26 % PciCfgAccessLogSize;
        *(_DWORD *)(v8 + 36) = v26 + 1;
        v169 = v30;
        v29 = *(_QWORD *)(v8 + 40) + 48LL * v30;
        *(_WORD *)(v29 + 6) = v27;
        *(_DWORD *)v29 = 3;
        *(_DWORD *)(v29 + 10) = 0x20000;
        *(_QWORD *)(v29 + 40) = retaddr;
        *(_WORD *)(v29 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v29 + 8) = v28;
        v31 = KeQueryInterruptTimePrecise(&v173);
        *(_QWORD *)(v29 + 24) = v31;
        *(_QWORD *)(v29 + 32) = v31;
        *(_DWORD *)(v29 + 20) = 1;
      }
      *(_DWORD *)v29 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 8));
      KeLowerIrql(v25);
      v6 = (unsigned __int8 *)v176;
      v7 = v175;
    }
    v5 = v169;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(v7 + 136) + 32LL)
                                                                                          + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 136) + 32LL) + 8LL),
          *(unsigned int *)(v7 + 292),
          (unsigned int)v3,
          v6,
          0,
          2);
  v14 = v13;
  if ( v8 && v5 != -1 )
  {
    if ( v6 && v13 )
    {
      if ( v13 >= 4 )
        v13 = 4;
      v16 = 0;
      v17 = v13;
      v18 = v6;
      v19 = 0;
      do
      {
        v20 = *v18++;
        v21 = v20 << v16;
        v16 += 8;
        v19 |= v21;
        --v17;
      }
      while ( v17 );
    }
    else
    {
      v19 = 0;
    }
    v22 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 8));
    if ( *(_DWORD *)(v8 + 36) - v170 <= (unsigned int)PciCfgAccessLogSize )
    {
      v23 = (_DWORD *)(*(_QWORD *)(v8 + 40) + 48LL * v169);
      *v23 |= 4u;
      v23[4] = v19;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 8));
    KeLowerIrql(v22);
    v7 = v175;
  }
  if ( v14 != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v7 + 292), v3, 0LL, 1uLL);
  if ( (unsigned __int16)(*(_WORD *)v6 - 1) > 0xFFFDu )
    return 3221225664LL;
  v32 = v6 + 2;
  v33 = -1;
  v170 = 0;
  v169 = -1;
  v34 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v35 = 0LL;
    v36 = 0;
    v37 = ((unsigned __int8)v3 >> 5) | (8 * (v3 & 0x1F | (32 * *(_DWORD *)(v7 + 292))));
    v38 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v39 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v35 = v39 - 16;
        if ( *(_DWORD *)(v39 + 16) == v37 )
          break;
        v39 = *(_QWORD *)v39;
        if ( (__int64 *)v39 == &PciCfgAccessLogListHead )
          goto LABEL_39;
      }
      v36 = 1;
    }
LABEL_39:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v38);
    v173 = 0LL;
    v34 = 0LL;
    if ( v36 )
      v34 = v35;
    if ( v34 )
    {
      v40 = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (__int64)PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v161 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v34 + 8));
      v41 = *(_DWORD *)(v34 + 36);
      v42 = CurrentProcessId;
      v43 = (__int16)CurrentThreadId;
      v170 = v41;
      if ( v41
        && (v169 = (v41 - 1) % PciCfgAccessLogSize, v44 = *(_QWORD *)(v34 + 40) + 48LL * v169, (*(_DWORD *)v44 & 2) != 0)
        && (*(_DWORD *)v44 & 1) != 0
        && *(_WORD *)(v44 + 4) == v40
        && *(_WORD *)(v44 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v44 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v44 + 40) == retaddr )
      {
        v160 = KeQueryInterruptTimePrecise(&v173);
        ++*(_DWORD *)(v44 + 20);
        *(_QWORD *)(v44 + 32) = v160;
        v170 = *(_DWORD *)(v34 + 36) - 1;
      }
      else
      {
        v45 = v41 % PciCfgAccessLogSize;
        *(_DWORD *)(v34 + 36) = v41 + 1;
        v169 = v45;
        v44 = *(_QWORD *)(v34 + 40) + 48LL * v45;
        *(_WORD *)(v44 + 6) = v42;
        *(_DWORD *)v44 = 3;
        *(_DWORD *)(v44 + 10) = 131074;
        *(_QWORD *)(v44 + 40) = retaddr;
        *(_WORD *)(v44 + 4) = v40;
        *(_WORD *)(v44 + 8) = v43;
        v46 = KeQueryInterruptTimePrecise(&v173);
        *(_QWORD *)(v44 + 24) = v46;
        *(_QWORD *)(v44 + 32) = v46;
        *(_DWORD *)(v44 + 20) = 1;
      }
      *(_DWORD *)v44 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v34 + 8));
      KeLowerIrql(v161);
      v6 = (unsigned __int8 *)v176;
    }
    v33 = v169;
  }
  v47 = v175;
  v48 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL) + 8LL),
          *(unsigned int *)(v175 + 292),
          (unsigned int)v3,
          v32,
          2,
          2);
  v49 = v48;
  if ( v34 && v33 != -1 )
  {
    if ( v32 && v48 )
    {
      if ( v48 >= 4 )
        v48 = 4;
      v50 = 0;
      v51 = v48;
      v52 = 0;
      do
      {
        v53 = *v32++;
        v54 = v53 << v50;
        v50 += 8;
        v52 |= v54;
        --v51;
      }
      while ( v51 );
    }
    else
    {
      v52 = 0;
    }
    v55 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v34 + 8));
    if ( *(_DWORD *)(v34 + 36) - v170 <= (unsigned int)PciCfgAccessLogSize )
    {
      v56 = (_DWORD *)(*(_QWORD *)(v34 + 40) + 48LL * v169);
      *v56 |= 4u;
      v56[4] = v52;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v34 + 8));
    KeLowerIrql(v55);
    v47 = v175;
  }
  if ( v49 != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v47 + 292), v3, 2uLL, 1uLL);
  v57 = v6 + 4;
  v58 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  v59 = 0;
  v60 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v61 = 0;
    v62 = 0LL;
    v63 = ((unsigned __int8)v3 >> 5) | (8 * (v3 & 0x1F | (32 * *(_DWORD *)(v175 + 292))));
    v64 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v65 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v62 = v65 - 16;
        if ( *(_DWORD *)(v65 + 16) == v63 )
          break;
        v65 = *(_QWORD *)v65;
        if ( (__int64 *)v65 == &PciCfgAccessLogListHead )
          goto LABEL_70;
      }
      v61 = 1;
    }
LABEL_70:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v64);
    v60 = 0LL;
    if ( v61 )
      v60 = v62;
    PciCfgAccessLog(v60, 3, 8, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v59 = HIDWORD(CurrentProcessId);
    v58 = CurrentProcessId;
  }
  v66 = v175;
  v67 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL) + 8LL),
          *(unsigned int *)(v175 + 292),
          (unsigned int)v3,
          v57,
          8,
          1);
  v68 = v67;
  if ( v60 && v58 != -1 )
  {
    if ( v57 && v67 )
    {
      if ( v67 >= 4 )
        v67 = 4;
      v69 = 0;
      v70 = v67;
      v71 = 0;
      do
      {
        v72 = *v57++;
        v73 = v72 << v69;
        v69 += 8;
        v71 |= v73;
        --v70;
      }
      while ( v70 );
    }
    else
    {
      v71 = 0;
    }
    v162 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v60 + 8));
    if ( *(_DWORD *)(v60 + 36) - v59 <= (unsigned int)PciCfgAccessLogSize )
    {
      v74 = (_DWORD *)(*(_QWORD *)(v60 + 40) + 48LL * v58);
      *v74 |= 4u;
      v74[4] = v71;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v60 + 8));
    KeLowerIrql(v162);
    v66 = v175;
  }
  if ( v68 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v66 + 292), v3, 8uLL, 1uLL);
  v75 = (unsigned __int8 *)(v176 + 5);
  v76 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  v77 = 0;
  v78 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v79 = 0LL;
    v80 = 8 * (v3 & 0x1F | (32 * *(_DWORD *)(v66 + 292)));
    v81 = 0;
    v82 = ((unsigned __int8)v3 >> 5) | v80;
    v83 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v84 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v79 = v84 - 16;
        if ( *(_DWORD *)(v84 + 16) == v82 )
          break;
        v84 = *(_QWORD *)v84;
        if ( (__int64 *)v84 == &PciCfgAccessLogListHead )
          goto LABEL_91;
      }
      v81 = 1;
    }
LABEL_91:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v83);
    v78 = 0LL;
    if ( v81 )
      v78 = v79;
    PciCfgAccessLog(v78, 3, 9, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v77 = HIDWORD(CurrentProcessId);
    v76 = CurrentProcessId;
  }
  v85 = v175;
  v86 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL) + 8LL),
          *(unsigned int *)(v175 + 292),
          (unsigned int)v3,
          v75,
          9,
          1);
  v87 = v86;
  if ( v78 && v76 != -1 )
  {
    if ( v75 && v86 )
    {
      if ( v86 >= 4 )
        v86 = 4;
      v88 = 0;
      v89 = v86;
      v90 = 0;
      do
      {
        v91 = *v75++;
        v92 = v91 << v88;
        v88 += 8;
        v90 |= v92;
        --v89;
      }
      while ( v89 );
    }
    else
    {
      v90 = 0;
    }
    v163 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v78 + 8));
    if ( *(_DWORD *)(v78 + 36) - v77 <= (unsigned int)PciCfgAccessLogSize )
    {
      v93 = (_DWORD *)(*(_QWORD *)(v78 + 40) + 48LL * v76);
      *v93 |= 4u;
      v93[4] = v90;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v78 + 8));
    KeLowerIrql(v163);
    v85 = v175;
  }
  if ( v87 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v85 + 292), v3, 9uLL, 1uLL);
  v94 = (unsigned __int8 *)(v176 + 6);
  v95 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  v96 = 0;
  v97 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v98 = 0LL;
    v99 = 8 * (v3 & 0x1F | (32 * *(_DWORD *)(v85 + 292)));
    v100 = 0;
    v101 = ((unsigned __int8)v3 >> 5) | v99;
    v102 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v103 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v98 = v103 - 16;
        if ( *(_DWORD *)(v103 + 16) == v101 )
          break;
        v103 = *(_QWORD *)v103;
        if ( (__int64 *)v103 == &PciCfgAccessLogListHead )
          goto LABEL_112;
      }
      v100 = 1;
    }
LABEL_112:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v102);
    v97 = 0LL;
    if ( v100 )
      v97 = v98;
    PciCfgAccessLog(v97, 3, 10, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v96 = HIDWORD(CurrentProcessId);
    v95 = CurrentProcessId;
  }
  v104 = v175;
  v105 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL)
                                                                                        + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL) + 8LL),
           *(unsigned int *)(v175 + 292),
           (unsigned int)v3,
           v94,
           10,
           1);
  v106 = v105;
  if ( v97 && v95 != -1 )
  {
    if ( v94 && v105 )
    {
      if ( v105 >= 4 )
        v105 = 4;
      v107 = 0;
      v108 = v105;
      v109 = 0;
      do
      {
        v110 = *v94++;
        v111 = v110 << v107;
        v107 += 8;
        v109 |= v111;
        --v108;
      }
      while ( v108 );
    }
    else
    {
      v109 = 0;
    }
    v164 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v97 + 8));
    if ( *(_DWORD *)(v97 + 36) - v96 <= (unsigned int)PciCfgAccessLogSize )
    {
      v112 = (_DWORD *)(*(_QWORD *)(v97 + 40) + 48LL * v95);
      *v112 |= 4u;
      v112[4] = v109;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v97 + 8));
    KeLowerIrql(v164);
    v104 = v175;
  }
  if ( v106 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v104 + 292), v3, 0xAuLL, 1uLL);
  v113 = (unsigned __int8 *)(v176 + 7);
  v114 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  v115 = 0;
  v116 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v117 = 0LL;
    v118 = 8 * (v3 & 0x1F | (32 * *(_DWORD *)(v104 + 292)));
    v119 = 0;
    v120 = ((unsigned __int8)v3 >> 5) | v118;
    v121 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v122 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v117 = v122 - 16;
        if ( *(_DWORD *)(v122 + 16) == v120 )
          break;
        v122 = *(_QWORD *)v122;
        if ( (__int64 *)v122 == &PciCfgAccessLogListHead )
          goto LABEL_133;
      }
      v119 = 1;
    }
LABEL_133:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v121);
    v116 = 0LL;
    if ( v119 )
      v116 = v117;
    PciCfgAccessLog(v116, 3, 11, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v115 = HIDWORD(CurrentProcessId);
    v114 = CurrentProcessId;
  }
  v123 = v175;
  v124 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL)
                                                                                        + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL) + 8LL),
           *(unsigned int *)(v175 + 292),
           (unsigned int)v3,
           v113,
           11,
           1);
  v125 = v124;
  if ( v116 && v114 != -1 )
  {
    if ( v113 && v124 )
    {
      if ( v124 >= 4 )
        v124 = 4;
      v126 = 0;
      v127 = v124;
      v128 = 0;
      do
      {
        v129 = *v113++;
        v130 = v129 << v126;
        v126 += 8;
        v128 |= v130;
        --v127;
      }
      while ( v127 );
    }
    else
    {
      v128 = 0;
    }
    v165 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v116 + 8));
    if ( *(_DWORD *)(v116 + 36) - v115 <= (unsigned int)PciCfgAccessLogSize )
    {
      v131 = (_DWORD *)(*(_QWORD *)(v116 + 40) + 48LL * v114);
      *v131 |= 4u;
      v131[4] = v128;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v116 + 8));
    KeLowerIrql(v165);
    v123 = v175;
  }
  if ( v125 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v123 + 292), v3, 0xBuLL, 1uLL);
  v132 = v176;
  v133 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  v134 = 0;
  v135 = 0LL;
  v136 = (unsigned __int8 *)(v176 + 12);
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v137 = 0;
    v138 = 0LL;
    v139 = ((unsigned __int8)v3 >> 5) | (8 * (v3 & 0x1F | (32 * *(_DWORD *)(v175 + 292))));
    v140 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v141 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v138 = v141 - 16;
        if ( *(_DWORD *)(v141 + 16) == v139 )
          break;
        v141 = *(_QWORD *)v141;
        if ( (__int64 *)v141 == &PciCfgAccessLogListHead )
          goto LABEL_154;
      }
      v137 = 1;
    }
LABEL_154:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v140);
    v135 = 0LL;
    if ( v137 )
      v135 = v138;
    PciCfgAccessLog(v135, 3, 14, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v134 = HIDWORD(CurrentProcessId);
    v133 = CurrentProcessId;
  }
  v142 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL)
                                                                                        + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v175 + 136) + 32LL) + 8LL),
           *(unsigned int *)(v175 + 292),
           (unsigned int)v3,
           v136,
           14,
           1);
  v143 = v142;
  if ( v135 && v133 != -1 )
  {
    if ( v136 && v142 )
    {
      if ( v142 >= 4 )
        v142 = 4;
      v144 = 0;
      v145 = v142;
      v146 = v136;
      v147 = 0;
      do
      {
        v148 = *v146++;
        v149 = v148 << v144;
        v144 += 8;
        v147 |= v149;
        --v145;
      }
      while ( v145 );
    }
    else
    {
      v147 = 0;
    }
    v166 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v135 + 8));
    if ( *(_DWORD *)(v135 + 36) - v134 <= (unsigned int)PciCfgAccessLogSize )
    {
      v150 = (_DWORD *)(*(_QWORD *)(v135 + 40) + 48LL * v133);
      *v150 |= 4u;
      v150[4] = v147;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v135 + 8));
    KeLowerIrql(v166);
    v132 = v176;
  }
  if ( v143 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v175 + 292), v3, 0xEuLL, 1uLL);
  switch ( *v136 & 0x7F )
  {
    case 0:
      v151 = v175;
      PciReadSlotConfig(v175, (unsigned int)v3, v132 + 8, 44LL, 2);
      v152 = v132 + 10;
      v153 = -1;
      v176 = 0xFFFFFFFFLL;
      CfgAccessLog = 0LL;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        CfgAccessLog = PciFindCfgAccessLog(
                         (unsigned __int16)(*(_DWORD *)(v151 + 292) >> 8),
                         (unsigned __int8)*(_DWORD *)(v151 + 292),
                         v3 & 0x1F,
                         (unsigned __int8)v3 >> 5);
        PciCfgAccessLog(CfgAccessLog, 3, 46, 2, 0LL, (__int64)retaddr, (__int64)&v176);
        v153 = v176;
      }
      v155 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(v151 + 136)
                                                                                              + 32LL)
                                                                                  + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v151 + 136) + 32LL) + 8LL),
               *(unsigned int *)(v151 + 292),
               (unsigned int)v3,
               v152,
               46,
               2);
      v156 = v155;
      if ( CfgAccessLog && v153 != -1 )
      {
        LODWORD(v175) = PciCfgCaptureDataBufferForLog(v152, v155);
        PciCfgUpdateAccessLog(CfgAccessLog, &v176, &v175);
      }
      if ( v156 != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(v151 + 292), v3, 0x2EuLL, 1uLL);
      return 0LL;
    case 1:
      v157 = v175;
      PciReadSlotConfig(v175, (unsigned int)v3, v168, 6LL, 2);
      if ( (v168[0] & 0x10) != 0 )
      {
        PciReadSlotConfig(v157, (unsigned int)v3, &v177, 52LL, 1);
        v158 = v177;
        if ( v177 )
        {
          while ( v158 >= 0x40u && (v158 & 3) == 0 && v158 != 0xFF )
          {
            PciReadSlotConfig(v157, (unsigned int)v3, &v167, v158, 2);
            if ( (_BYTE)v167 == 13 )
            {
              PciReadSlotConfig(v157, (unsigned int)v3, v132 + 8, (unsigned int)v177 + 4, 2);
              PciReadSlotConfig(v157, (unsigned int)v3, v132 + 10, (unsigned int)v177 + 6, 2);
              return 0LL;
            }
            v158 = HIBYTE(v167);
            v177 = HIBYTE(v167);
            if ( !HIBYTE(v167) )
              return 0LL;
          }
          return 3221225862LL;
        }
      }
      return 0LL;
    case 2:
      PciReadSlotConfig(v175, (unsigned int)v3, v132 + 8, 64LL, 2);
      PciReadSlotConfig(v175, (unsigned int)v3, v132 + 10, 66LL, 2);
      return 0LL;
  }
  return 3221225862LL;
}
