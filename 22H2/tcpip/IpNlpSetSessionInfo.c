/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C00273E0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0027354 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAncillaryDataLength @ 0x1C0028310 (IppGetAncillaryDataLength.c)
 *     IppCreateSortedAddressPairs @ 0x1C0028414 (IppCreateSortedAddressPairs.c)
 *     IppFlattenAddressList @ 0x1C00296E0 (IppFlattenAddressList.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C002C230 (IppFindInterfaceByIndex.c)
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     IppAddPromiscuousReference @ 0x1C008B1A8 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C008B230 (IppRemovePromiscuousReference.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0093054 (WfpAleAuthorizePromiscuousMode.c)
 *     IppProcessJoinRequest @ 0x1C00975F4 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C0097C00 (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0097CDC (IppGetMulticastSessionStateSourceList.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C1D0 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C009C5A4 (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C00A343C (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0100480 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0144FE0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppAddAllMulticastReference @ 0x1C014EF54 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C0150D54 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0152060 (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C015F080 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C015F230 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C015F378 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015F468 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C015F548 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015F610 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C015F75C (IppProcessUnblockSource.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  __int64 v2; // r14
  _QWORD *v3; // rdi
  NTSTATUS SortedAddressPairs; // esi
  __int64 v5; // r13
  unsigned int v6; // ebx
  int v7; // eax
  bool v8; // zf
  __int64 v9; // r12
  unsigned int *v10; // r11
  int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // ecx
  __int64 v21; // r13
  _QWORD *v22; // r12
  volatile signed __int32 *v23; // rbx
  __int16 v24; // r8
  bool v25; // cl
  char v26; // r9
  char v27; // al
  char v28; // r9
  bool v29; // cl
  char v30; // al
  char v31; // r10
  char v32; // r9
  char v33; // cl
  char v34; // al
  int v35; // r9d
  _DWORD *v37; // rdi
  KSPIN_LOCK *v38; // rsi
  unsigned __int64 v39; // rcx
  __int64 v40; // r12
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rdi
  PVOID v45; // rax
  void *v46; // r13
  unsigned __int64 v47; // rax
  PVOID PoolWithTag; // rax
  size_t v49; // r8
  _OWORD *v50; // rdi
  unsigned int v51; // ecx
  PVOID v52; // rsi
  unsigned int *v53; // r10
  _OWORD *v54; // rdx
  __int64 v55; // r9
  unsigned int *v56; // r8
  __int64 v57; // rax
  int ThreadObjectCompartmentId; // edi
  KIRQL v59; // r12
  volatile signed __int32 **v60; // rcx
  volatile signed __int32 *i; // rax
  unsigned int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // eax
  unsigned __int8 *v69; // rcx
  unsigned int v70; // eax
  bool v71; // cl
  int *v72; // rdx
  KIRQL v73; // di
  _QWORD *v74; // rax
  volatile signed __int32 *v75; // rbx
  unsigned int *v76; // rcx
  int v77; // eax
  unsigned int v78; // eax
  unsigned int v79; // eax
  unsigned int v80; // eax
  NTSTATUS InterfaceList; // eax
  unsigned int v82; // eax
  unsigned __int8 *v83; // rcx
  int v84; // eax
  bool v85; // cf
  char v86; // al
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rax
  int v90; // ecx
  __int64 v91; // rax
  char v92; // al
  int v93; // r8d
  EVENT_DESCRIPTOR *p_EventDescriptor; // rdx
  void **p_UserData; // r9
  unsigned int v96; // eax
  unsigned int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  char v100; // dl
  char v101; // al
  __int64 v102; // rbx
  int v103; // eax
  int v104; // r8d
  unsigned int v105; // eax
  _BYTE *v106; // rcx
  char v107; // cl
  unsigned int v108; // eax
  unsigned int v109; // eax
  unsigned int v110; // eax
  unsigned int v111; // eax
  unsigned int v112; // eax
  unsigned int *v113; // rax
  __int64 v114; // rdx
  int v115; // eax
  __int64 v116; // rax
  unsigned int *v117; // rbx
  unsigned int *v118; // rcx
  int v119; // r9d
  unsigned int v120; // eax
  unsigned int v121; // eax
  unsigned int v122; // ecx
  int v123; // eax
  unsigned __int64 v124; // rbx
  __int64 Interface; // rax
  unsigned int *v126; // r12
  unsigned int *v127; // rax
  unsigned int *v128; // rcx
  NTSTATUS v129; // eax
  unsigned int *v130; // rcx
  int v131; // edi
  unsigned int v132; // eax
  __int64 v133; // rbx
  int v134; // eax
  __int64 v135; // r8
  __int64 v136; // r9
  unsigned int v137; // eax
  unsigned __int8 *v138; // rcx
  unsigned int v139; // eax
  unsigned int v140; // eax
  unsigned __int8 *v141; // rcx
  unsigned int v142; // eax
  __int16 v143; // cx
  SIZE_T v144; // rax
  __int16 v145; // dx
  __int16 v146; // r8
  unsigned int *v147; // rbx
  unsigned __int16 v148; // di
  unsigned int *v149; // rcx
  unsigned int *v150; // rax
  __int64 v151; // r8
  const wchar_t *v152; // r9
  int v153; // eax
  _DWORD *v154; // rdx
  int v155; // ecx
  char v156; // dl
  char v157; // al
  __int64 v158; // rbx
  int v159; // eax
  NTSTATUS v160; // eax
  int *v161; // r8
  int v162; // edi
  __int64 v163; // rcx
  int *v164; // rax
  _WORD *v165; // rdx
  int v166; // r8d
  unsigned int *v167; // rcx
  __int64 v168; // r9
  __int64 v169; // rbx
  int v170; // eax
  int *v171; // r8
  int v172; // edi
  __int64 v173; // rcx
  int *v174; // rax
  _WORD *v175; // rdx
  int v176; // r8d
  __int64 v177; // rbx
  int v178; // eax
  int *v179; // r8
  int v180; // edi
  __int64 v181; // rcx
  int *v182; // rax
  _WORD *v183; // rdx
  int v184; // r8d
  __int64 v185; // rbx
  int v186; // eax
  int v187; // r8d
  __int64 v188; // r8
  __int64 v189; // rdi
  __int64 v190; // rdx
  _WORD *v191; // rcx
  __int64 v192; // rdx
  unsigned int v193; // eax
  unsigned int v194; // eax
  char v195; // dl
  char v196; // al
  SIZE_T v197; // rax
  __int16 v198; // cx
  unsigned int *v199; // rax
  int v200; // eax
  unsigned int *v201; // rax
  int *v202; // r8
  unsigned int v203; // edx
  int v204; // ecx
  int v205; // r10d
  int v206; // r12d
  void *v207; // rax
  unsigned int v208; // ecx
  size_t v209; // rbx
  _DWORD *v210; // rax
  _DWORD *v211; // rsi
  int v212; // eax
  size_t v213; // rbx
  const wchar_t *v214; // r9
  PVOID v215; // rcx
  _DWORD *v216; // rax
  __int64 v217; // rcx
  __int64 v218; // rdi
  unsigned int v219; // eax
  unsigned int v220; // eax
  unsigned int v221; // eax
  unsigned int v222; // eax
  unsigned int v223; // eax
  unsigned int v224; // eax
  unsigned int v225; // eax
  int v226; // ecx
  int v227; // r12d
  unsigned int v228; // ecx
  _DWORD *v229; // r9
  unsigned __int16 v230; // dx
  __int16 v231; // r8
  unsigned __int16 v232; // r8
  __int64 v233; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v236; // rax
  __int16 v237; // cx
  BOOLEAN v238; // al
  unsigned int v239; // ecx
  void *v240; // rbx
  unsigned int *v241; // rcx
  _QWORD *v242; // rbx
  unsigned int IfIndex; // eax
  __int64 v244; // r8
  __int64 v245; // r9
  __int64 v246; // rdi
  unsigned int *v247; // rcx
  unsigned __int8 v248; // dl
  unsigned int *v249; // r12
  __int64 v250; // r8
  __int64 v251; // rdi
  int v252; // ecx
  __int64 v253; // r13
  SIZE_T v254; // rdx
  int v255; // eax
  PVOID v256; // rax
  unsigned int v257; // r12d
  unsigned int v258; // r15d
  __int64 v259; // rdi
  char *v260; // r14
  unsigned int v261; // esi
  __int64 v262; // r13
  __int16 v263; // bx
  unsigned __int64 v264; // rax
  __int64 v265; // r12
  unsigned int v266; // edx
  char *v267; // rax
  char *v268; // r13
  unsigned int v269; // esi
  __int64 v270; // rdi
  __int64 v271; // rdx
  _WORD *v272; // rcx
  NTSTATUS v273; // eax
  unsigned __int64 v274; // rdx
  __int64 v275; // rbx
  __int64 v276; // rax
  int v277; // eax
  int v278; // r8d
  _DWORD *v279; // rbx
  int InterfaceIndexFromSocketOption; // eax
  __int64 MulticastSessionState; // rcx
  int v282; // r8d
  _DWORD *v283; // rdx
  PVOID v284; // rcx
  const wchar_t *v285; // r9
  unsigned __int64 v286; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int *v288; // rax
  NTSTATUS v289; // eax
  unsigned int *v290; // rcx
  int v291; // edi
  volatile signed __int32 *Context; // [rsp+58h] [rbp-B0h]
  _QWORD *v293; // [rsp+60h] [rbp-A8h]
  __int64 v294; // [rsp+68h] [rbp-A0h]
  int v295; // [rsp+70h] [rbp-98h] BYREF
  __int16 v296; // [rsp+74h] [rbp-94h] BYREF
  __int16 v297[2]; // [rsp+78h] [rbp-90h] BYREF
  int v298; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v299[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v300; // [rsp+84h] [rbp-84h] BYREF
  _DWORD *v301; // [rsp+88h] [rbp-80h]
  unsigned int Size; // [rsp+90h] [rbp-78h]
  __int16 Size_4; // [rsp+94h] [rbp-74h] BYREF
  __int16 v304; // [rsp+98h] [rbp-70h] BYREF
  PVOID v305; // [rsp+A0h] [rbp-68h]
  unsigned int v306; // [rsp+A8h] [rbp-60h] BYREF
  int v307; // [rsp+ACh] [rbp-5Ch] BYREF
  KSPIN_LOCK *v308; // [rsp+B0h] [rbp-58h]
  NTSTATUS v309; // [rsp+B8h] [rbp-50h] BYREF
  int v310; // [rsp+BCh] [rbp-4Ch] BYREF
  int v311; // [rsp+C0h] [rbp-48h] BYREF
  int v312; // [rsp+C4h] [rbp-44h] BYREF
  PVOID Object; // [rsp+C8h] [rbp-40h] BYREF
  int v314; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v316; // [rsp+F0h] [rbp-18h]
  PVOID v317; // [rsp+F8h] [rbp-10h]
  PVOID P; // [rsp+100h] [rbp-8h] BYREF
  PVOID v319; // [rsp+108h] [rbp+0h] BYREF
  EVENT_DESCRIPTOR v320; // [rsp+110h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp+18h] BYREF
  __int64 v322; // [rsp+130h] [rbp+28h] BYREF
  __int64 v323; // [rsp+138h] [rbp+30h] BYREF
  __int64 v324; // [rsp+140h] [rbp+38h] BYREF
  __int64 v325; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v326; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v327; // [rsp+168h] [rbp+60h] BYREF
  void *UserData; // [rsp+188h] [rbp+80h] BYREF
  int v329; // [rsp+190h] [rbp+88h]
  int v330; // [rsp+194h] [rbp+8Ch]
  void *v331; // [rsp+198h] [rbp+90h]
  int v332; // [rsp+1A0h] [rbp+98h]
  int v333; // [rsp+1A4h] [rbp+9Ch]
  __int64 *v334; // [rsp+1A8h] [rbp+A0h]
  __int64 v335; // [rsp+1B0h] [rbp+A8h]
  __int64 *v336; // [rsp+1B8h] [rbp+B0h]
  __int64 v337; // [rsp+1C0h] [rbp+B8h]
  char v338[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v339; // [rsp+1D8h] [rbp+D0h]
  __int64 v340; // [rsp+1E0h] [rbp+D8h]
  __int16 *v341; // [rsp+1E8h] [rbp+E0h]
  __int64 v342; // [rsp+1F0h] [rbp+E8h]
  __int16 *p_Size_4; // [rsp+1F8h] [rbp+F0h]
  __int64 v344; // [rsp+200h] [rbp+F8h]
  void *v345; // [rsp+208h] [rbp+100h] BYREF
  int v346; // [rsp+210h] [rbp+108h]
  int v347; // [rsp+214h] [rbp+10Ch]
  void *v348; // [rsp+218h] [rbp+110h]
  int v349; // [rsp+220h] [rbp+118h]
  int v350; // [rsp+224h] [rbp+11Ch]
  __int64 *v351; // [rsp+228h] [rbp+120h]
  __int64 v352; // [rsp+230h] [rbp+128h]
  __int64 *v353; // [rsp+238h] [rbp+130h]
  __int64 v354; // [rsp+240h] [rbp+138h]
  char v355[16]; // [rsp+248h] [rbp+140h] BYREF
  NTSTATUS *v356; // [rsp+258h] [rbp+150h]
  __int64 v357; // [rsp+260h] [rbp+158h]
  int *v358; // [rsp+268h] [rbp+160h]
  __int64 v359; // [rsp+270h] [rbp+168h]
  int *v360; // [rsp+278h] [rbp+170h]
  __int64 v361; // [rsp+280h] [rbp+178h]
  int *v362; // [rsp+288h] [rbp+180h]
  __int64 v363; // [rsp+290h] [rbp+188h]
  __int16 *v364; // [rsp+298h] [rbp+190h]
  __int64 v365; // [rsp+2A0h] [rbp+198h]

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = a1;
  v316 = a1;
  v308 = v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD **)a1;
  SortedAddressPairs = 0;
  v295 = 0;
  LODWORD(v301) = 0;
  v300 = 0;
  v5 = *v3;
  v293 = v3;
  v294 = *v3;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*v3 + 16LL) + 6LL);
  v7 = *(_DWORD *)(a1 + 56);
  Size = v6;
  if ( v7 )
  {
    if ( v7 == 41 )
      goto LABEL_5;
    v8 = v7 == 65532;
  }
  else
  {
    v8 = *(_DWORD *)(v5 + 24) == 0;
  }
  if ( !v8 )
  {
    SortedAddressPairs = -1073741811;
    goto LABEL_207;
  }
LABEL_5:
  v9 = *(_QWORD *)(a1 + 16);
  Context = (volatile signed __int32 *)v9;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a1 + 24);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v59 = KfRaiseIrql(2u);
    memset(&v326, 0, sizeof(v326));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19840), &v326);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v326);
    }
    v60 = (volatile signed __int32 **)(*(_QWORD *)(v5 + 19832)
                                     + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19828) - 1)));
    for ( i = *v60; i != (volatile signed __int32 *)v60; i = *(volatile signed __int32 **)i )
    {
      Context = i - 12;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(i - 4);
        goto LABEL_103;
      }
    }
    Context = 0LL;
LABEL_103:
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
    KeLowerIrql(v59);
    v6 = Size;
    v9 = (__int64)Context;
    v3 = v293;
  }
  if ( !v9 )
  {
    SortedAddressPairs = -1073741811;
LABEL_207:
    v119 = *(_DWORD *)(v2 + 56);
    if ( v119 == 65532 )
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 2) != 0 )
        McTemplateK0qq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(unsigned int *)(v2 + 60),
          SortedAddressPairs);
    }
    else if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 2) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v119,
        *(_DWORD *)(v2 + 60),
        SortedAddressPairs);
    }
    return (unsigned int)SortedAddressPairs;
  }
  *(_WORD *)(v2 + 128) = 0;
  KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
  v10 = 0LL;
  while ( *((_DWORD *)v1 + 30) )
    ;
  v11 = *(_DWORD *)(v2 + 56);
  v12 = *(_DWORD *)(v2 + 60);
  v13 = 128LL;
  v14 = 16LL;
  if ( v11 == 65532 )
  {
    if ( v12 > 0x8800000A )
    {
      if ( v12 == -1744830463 )
      {
        if ( !*(_DWORD *)(v2 + 72) )
          goto LABEL_266;
        LOBYTE(v124) = **(_BYTE **)(v2 + 64);
        if ( (unsigned __int8)v124 > 3u )
          goto LABEL_266;
        Interface = IppGetInterface(v9, v2 + 32, 16LL, 128LL);
      }
      else
      {
        if ( v12 <= 0x98000001 )
          goto LABEL_206;
        if ( v12 <= 0x98000003 )
        {
          if ( !*(_DWORD *)(v2 + 72) )
            goto LABEL_266;
          LOBYTE(v286) = **(_BYTE **)(v2 + 64);
          if ( (unsigned __int8)v286 > 3u )
            goto LABEL_266;
          InterfaceByIndex = IppGetInterface(v9, v2 + 32, 16LL, 128LL);
LABEL_595:
          v10 = 0LL;
          v126 = (unsigned int *)InterfaceByIndex;
          if ( !InterfaceByIndex )
            goto LABEL_389;
          if ( *(_WORD *)(v3[5] + 4LL) != 257 )
          {
            SortedAddressPairs = -1073741811;
            goto LABEL_232;
          }
          v288 = (unsigned int *)v1[4];
          if ( !v288 || v288 == v126 )
          {
            SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v286);
            v128 = v126;
            if ( SortedAddressPairs < 0 )
              goto LABEL_233;
            v289 = IppAddAllMulticastReference(v126, (unsigned __int8)v286, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
            v290 = (unsigned int *)v1[4];
            v10 = 0LL;
            SortedAddressPairs = v289;
            if ( v290 )
            {
              v291 = IppRemoveAllMulticastReference(
                       v290,
                       *((unsigned __int8 *)v1 + 51),
                       *(_QWORD *)(v2 + 96),
                       *(_QWORD *)(v2 + 104));
              IppDereferenceInterface((PVOID)v1[4]);
              if ( v291 == 259 )
                SortedAddressPairs = 259;
              v10 = 0LL;
            }
            *((_BYTE *)v1 + 51) = v286;
            if ( (_BYTE)v286 )
            {
              v1[4] = (KSPIN_LOCK)v126;
              goto LABEL_26;
            }
            v1[4] = 0LL;
            goto LABEL_232;
          }
          goto LABEL_603;
        }
        if ( v12 != -1744830450 )
        {
          if ( v12 != -1744830451 )
          {
            if ( v12 == -939524071 )
            {
              LODWORD(v21) = v294;
              v37 = *(_DWORD **)(v2 + 80);
              v301 = v37;
              if ( *(_DWORD *)(v294 + 24) )
              {
                if ( v37 )
                {
                  v38 = *(KSPIN_LOCK **)(v2 + 64);
                  v308 = v38;
                  if ( v38 )
                  {
                    v39 = *(unsigned int *)(v2 + 72);
                    if ( (unsigned int)v39 >= 8 )
                    {
                      v40 = *(unsigned int *)v38;
                      v41 = 16LL * (int)v40 + 8;
                      if ( v39 >= v41 && (int)v40 >= 0 )
                      {
                        v42 = *(unsigned int *)(v2 + 88);
                        if ( (unsigned int)v42 >= 8 && v42 >= v41 )
                        {
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          v305 = 0LL;
                          P = 0LL;
                          v319 = 0LL;
                          v307 = 0;
                          v306 = 0;
                          if ( !(_DWORD)v40 )
                          {
                            *v37 = 0;
                            SortedAddressPairs = 0;
LABEL_90:
                            KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
                            v10 = 0LL;
                            while ( *((_DWORD *)v1 + 30) )
                              ;
                            v22 = v293;
                            LODWORD(v21) = v294;
                            if ( SortedAddressPairs >= 0 )
                            {
                              v300 = 16 * *v37 + 8;
                              goto LABEL_28;
                            }
                            v23 = Context;
                            goto LABEL_29;
                          }
                          v44 = 0xFFFFFFFFLL;
                          if ( (unsigned __int64)(28 * v40) <= 0xFFFFFFFF
                            && (v45 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * v40), 0x73617049u),
                                (v46 = v45) != 0LL) )
                          {
                            SortedAddressPairs = IppFlattenAddressList(v38, (unsigned int)v40, v45);
                            if ( SortedAddressPairs < 0 )
                            {
                              v284 = v46;
LABEL_581:
                              ExFreePoolWithTag(v284, 0);
LABEL_89:
                              v37 = v301;
                              goto LABEL_90;
                            }
                            v47 = 16LL * (unsigned int)v40;
                            if ( v47 > 0xFFFFFFFF )
                            {
                              PoolWithTag = v305;
                            }
                            else
                            {
                              v44 = (unsigned int)v47;
                              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v47, 0x73617049u);
                              v305 = PoolWithTag;
                            }
                            if ( PoolWithTag )
                            {
                              v49 = v44;
                              v50 = v305;
                              memmove(v305, v308 + 1, v49);
                              SortedAddressPairs = IppCreateSortedAddressPairs(
                                                     (_DWORD)Context,
                                                     (unsigned int)&P,
                                                     (unsigned int)&v307,
                                                     (_DWORD)v46,
                                                     v40,
                                                     (__int64)&v319,
                                                     (__int64)&v306);
                              if ( SortedAddressPairs >= 0 )
                              {
                                if ( P )
                                  ExFreePoolWithTag(P, 0);
                                v51 = v306;
                                v52 = v319;
                                v53 = v301;
                                if ( v306 )
                                {
                                  v54 = v301 + 2;
                                  v55 = v306;
                                  v56 = (unsigned int *)((char *)v319 + 4);
                                  do
                                  {
                                    v57 = *v56;
                                    v56 += 2;
                                    *v54++ = v50[v57];
                                    --v55;
                                  }
                                  while ( v55 );
                                }
                                *v53 = v51;
                                ExFreePoolWithTag(v50, 0);
                                ExFreePoolWithTag(v46, 0);
                                if ( v52 )
                                  ExFreePoolWithTag(v52, 0);
                                SortedAddressPairs = 0;
                                goto LABEL_89;
                              }
                              ExFreePoolWithTag(v46, 0);
                              v284 = v305;
                              goto LABEL_581;
                            }
                            ExFreePoolWithTag(v46, 0);
                            if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
                            {
LABEL_590:
                              SortedAddressPairs = -1073741670;
                              goto LABEL_89;
                            }
                            v285 = L"input address list copy (IPNG)";
                          }
                          else
                          {
                            if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
                              goto LABEL_590;
                            v285 = L"input flat address list (IPNG)";
                          }
                          McTemplateK0z_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v43,
                            v285);
                          goto LABEL_590;
                        }
                      }
                    }
                  }
                }
              }
LABEL_565:
              SortedAddressPairs = -1073741811;
              goto LABEL_27;
            }
LABEL_206:
            SortedAddressPairs = -1073741637;
            goto LABEL_26;
          }
          if ( *(_DWORD *)(v2 + 72) < 8u )
            goto LABEL_266;
          v286 = **(_QWORD **)(v2 + 64);
          if ( (int)v286 > 3 )
            goto LABEL_266;
          InterfaceByIndex = IppFindInterfaceByIndex(v9, HIDWORD(v286), 16LL, 128LL);
          goto LABEL_595;
        }
        if ( *(_DWORD *)(v2 + 72) < 8u )
          goto LABEL_266;
        v124 = **(_QWORD **)(v2 + 64);
        if ( (int)v124 > 3 )
          goto LABEL_266;
        Interface = IppFindInterfaceByIndex(v9, HIDWORD(v124), 16LL, 128LL);
      }
      v10 = 0LL;
      v126 = (unsigned int *)Interface;
      if ( !Interface )
        goto LABEL_389;
      if ( *(_WORD *)(v3[5] + 4LL) == 257 )
      {
        v127 = (unsigned int *)v1[3];
        if ( !v127 || v127 == v126 )
        {
          SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v124);
          v128 = v126;
          if ( SortedAddressPairs < 0 )
          {
LABEL_233:
            IppDereferenceInterface(v128);
LABEL_234:
            v10 = 0LL;
            goto LABEL_26;
          }
          v129 = IppAddPromiscuousReference(v126, (unsigned __int8)v124, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
          v130 = (unsigned int *)v1[3];
          v10 = 0LL;
          SortedAddressPairs = v129;
          if ( v130 )
          {
            v131 = IppRemovePromiscuousReference(
                     v130,
                     *((unsigned __int8 *)v1 + 50),
                     *(_QWORD *)(v2 + 96),
                     *(_QWORD *)(v2 + 104));
            IppDereferenceInterface((PVOID)v1[3]);
            if ( v131 == 259 )
              SortedAddressPairs = 259;
            v10 = 0LL;
          }
          *((_BYTE *)v1 + 50) = v124;
          if ( (_BYTE)v124 )
          {
            v1[3] = (KSPIN_LOCK)v126;
            goto LABEL_26;
          }
          v1[3] = 0LL;
LABEL_232:
          v128 = v126;
          goto LABEL_233;
        }
      }
LABEL_603:
      IppDereferenceInterface(v126);
      SortedAddressPairs = -1073741811;
      goto LABEL_234;
    }
    switch ( v12 )
    {
      case 0x8800000A:
LABEL_111:
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_266;
        v68 = *(_DWORD *)(v2 + 72);
        if ( v68 )
        {
          v69 = *(unsigned __int8 **)(v2 + 64);
          if ( v68 < 4 )
            v70 = *v69;
          else
            v70 = *(_DWORD *)v69;
          v23 = Context;
          v22 = v293;
          LODWORD(v21) = v294;
          if ( v70 == -1 )
            v70 = 255;
          if ( v70 < 0x100 )
          {
            *((_WORD *)v1 + 20) = v70;
            goto LABEL_29;
          }
LABEL_273:
          SortedAddressPairs = -1073741811;
          goto LABEL_29;
        }
LABEL_479:
        SortedAddressPairs = -1073741789;
        goto LABEL_26;
      case 0x4004747Fu:
        LODWORD(v21) = v294;
        if ( !*(_DWORD *)(v294 + 24) )
        {
          InterfaceList = IppGetInterfaceList(v9, *(_QWORD *)(v2 + 80), *(unsigned int *)(v2 + 88), &v300);
          goto LABEL_152;
        }
        goto LABEL_565;
      case 0x8004747C:
        LODWORD(v21) = v294;
        if ( !*(_DWORD *)(v294 + 24) && *(_DWORD *)(v2 + 72) >= 0x10u )
        {
          v279 = *(_DWORD **)(v2 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v279 + 1, &v295);
          v10 = 0LL;
          SortedAddressPairs = InterfaceIndexFromSocketOption;
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_554;
          if ( v1 )
          {
            MulticastSessionState = IppFindMulticastSessionState(v1, v9, v279, (unsigned int)v295);
            v10 = 0LL;
          }
          else
          {
            MulticastSessionState = 0LL;
          }
          if ( MulticastSessionState )
          {
            v282 = *(_DWORD *)(MulticastSessionState + 48);
            v300 = 4 * v282 + 16;
            if ( *(_DWORD *)(v2 + 88) < v300 )
            {
              SortedAddressPairs = -1073741789;
              goto LABEL_27;
            }
            v283 = *(_DWORD **)(v2 + 80);
            *v283 = *v279;
            v283[1] = v279[1];
            v283[2] = *(_DWORD *)(MulticastSessionState + 24);
            v283[3] = v282;
            IppGetMulticastSessionStateSourceList(MulticastSessionState, v283 + 4);
            goto LABEL_153;
          }
        }
        goto LABEL_565;
      case 0x8004747D:
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_266;
        v274 = *(unsigned int *)(v2 + 72);
        LODWORD(v21) = v294;
        if ( (unsigned int)v274 >= 0x10 && !*(_DWORD *)(v294 + 24) )
        {
          v275 = *(_QWORD *)(v2 + 64);
          v276 = *(unsigned int *)(v275 + 12);
          if ( (unsigned int)v276 > 0x1FFFFFD )
          {
            SortedAddressPairs = -1073741670;
            goto LABEL_27;
          }
          if ( v274 >= 4 * v276 + 16 )
          {
            v277 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v275 + 4), &v295);
            v10 = 0LL;
            SortedAddressPairs = v277;
            if ( v277 >= 0 )
            {
              InterfaceList = IppProcessSetMulticastFilter(
                                v9,
                                (int)v1,
                                v278,
                                v295,
                                v275,
                                *(_DWORD *)(v275 + 8),
                                *(_DWORD *)(v275 + 12),
                                (void *)(v275 + 16),
                                *(_QWORD *)(v2 + 96),
                                *(_QWORD *)(v2 + 104));
              goto LABEL_152;
            }
            goto LABEL_554;
          }
        }
        goto LABEL_565;
    }
    if ( v12 != -2147191682 )
    {
      if ( v12 != -2147191681 )
      {
        if ( v12 == -2013265911 )
          goto LABEL_184;
        goto LABEL_206;
      }
      if ( *(_DWORD *)(v2 + 72) < 0x90u )
        goto LABEL_266;
      v249 = *(unsigned int **)(v2 + 64);
      if ( v1 )
      {
        v250 = 1LL;
        if ( *((_WORD *)v249 + 4) != 2 )
          v250 = 2LL;
        v251 = IppFindMulticastSessionState(v1, Context, &v249[v250 + 2], *v249);
        v10 = 0LL;
      }
      else
      {
        v251 = 0LL;
      }
      if ( !v251 )
        goto LABEL_266;
      v252 = *(_DWORD *)(v251 + 48);
      LODWORD(v305) = v252;
      v300 = (v252 << 7) + 144;
      if ( *(_DWORD *)(v2 + 88) < v300 )
        goto LABEL_479;
      v253 = *(_QWORD *)(v2 + 80);
      v254 = Size * v252;
      *(_DWORD *)v253 = *v249;
      *(_OWORD *)(v253 + 8) = *(_OWORD *)(v249 + 2);
      *(_OWORD *)(v253 + 24) = *(_OWORD *)(v249 + 6);
      *(_OWORD *)(v253 + 40) = *(_OWORD *)(v249 + 10);
      *(_OWORD *)(v253 + 56) = *(_OWORD *)(v249 + 14);
      *(_OWORD *)(v253 + 72) = *(_OWORD *)(v249 + 18);
      *(_OWORD *)(v253 + 88) = *(_OWORD *)(v249 + 22);
      *(_OWORD *)(v253 + 104) = *(_OWORD *)(v249 + 26);
      *(_OWORD *)(v253 + 120) = *(_OWORD *)(v249 + 30);
      v255 = *(_DWORD *)(v251 + 24);
      *(_DWORD *)(v253 + 140) = v252;
      *(_DWORD *)(v253 + 136) = v255;
      v256 = ExAllocatePoolWithTag((POOL_TYPE)512, v254, 0x676E7049u);
      v10 = 0LL;
      v317 = v256;
      if ( v256 )
      {
        IppGetMulticastSessionStateSourceList(v251, v256);
        v257 = 0;
        if ( (_DWORD)v305 )
        {
          v258 = (unsigned int)v305;
          v259 = v253 + 144;
          v260 = (char *)v317;
          v261 = Size;
          do
          {
            v262 = v261 * v257;
            v263 = *(_WORD *)(*(_QWORD *)(v294 + 16) + 4LL);
            memset((void *)(v259 + 2), 0, 0x7EuLL);
            *(_WORD *)v259 = v263;
            if ( v263 == 2 )
              *(_DWORD *)(v259 + 4) = *(_DWORD *)&v260[v262];
            else
              *(_OWORD *)(v259 + 8) = *(_OWORD *)&v260[v262];
            ++v257;
            v259 += 128LL;
          }
          while ( v257 < v258 );
          SortedAddressPairs = (int)v301;
          v2 = v316;
          v1 = v308;
        }
        ExFreePoolWithTag(v317, 0);
        goto LABEL_234;
      }
      if ( dword_1C01FED64 != 1 )
        goto LABEL_404;
LABEL_523:
      if ( (byte_1C0206DA3 & 8) == 0 )
        goto LABEL_404;
      v214 = L"session state source list (IPNG)";
      goto LABEL_403;
    }
    if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
      goto LABEL_266;
    v264 = *(unsigned int *)(v2 + 72);
    if ( (unsigned int)v264 < 0x90 )
      goto LABEL_266;
    v265 = *(_QWORD *)(v2 + 64);
    v266 = *(_DWORD *)(v265 + 140);
    if ( v266 > 0x1FFFFFD )
      goto LABEL_404;
    if ( v264 < ((unsigned __int64)v266 << 7) + 144 )
      goto LABEL_266;
    if ( v266 )
    {
      v267 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6 * v266, 0x676E7049u);
      v10 = 0LL;
      v268 = v267;
      if ( !v267 )
      {
        if ( dword_1C01FED64 != 1 )
          goto LABEL_404;
        goto LABEL_523;
      }
      v266 = *(_DWORD *)(v265 + 140);
    }
    else
    {
      v268 = 0LL;
    }
    v269 = 0;
    v270 = 4LL;
    if ( v266 )
    {
      do
      {
        v271 = 2LL;
        v272 = (_WORD *)(((unsigned __int64)v269 << 7) + v265 + 144);
        if ( *v272 != 2 )
          v271 = 4LL;
        memmove(&v268[Size * v269], &v272[v271], Size);
        v266 = *(_DWORD *)(v265 + 140);
        ++v269;
      }
      while ( v269 < v266 );
      v2 = v316;
    }
    if ( *(_WORD *)(v265 + 8) != 2 )
      v270 = 8LL;
    v23 = Context;
    v273 = IppProcessSetMulticastFilter(
             (int)Context,
             (int)v1,
             v14,
             *(_DWORD *)v265,
             v265 + 8 + v270,
             *(_DWORD *)(v265 + 136),
             v266,
             v268,
             *(_QWORD *)(v2 + 96),
             *(_QWORD *)(v2 + 104));
    v10 = 0LL;
    SortedAddressPairs = v273;
    if ( *(_DWORD *)(v265 + 140) )
    {
      ExFreePoolWithTag(v268, 0);
      v10 = 0LL;
    }
    goto LABEL_553;
  }
  if ( v12 > 0x3C )
  {
    v96 = v12 - 70;
    if ( !v96 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) == 6 )
        goto LABEL_247;
      v23 = Context;
      v22 = v293;
      LODWORD(v21) = v294;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFB | (**(_DWORD **)(v2 + 64) != 0 ? 4 : 0);
        goto LABEL_29;
      }
      goto LABEL_311;
    }
    v97 = v96 - 1;
    if ( !v97 )
    {
      if ( (*((_BYTE *)v1 + 45) & 8) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) )
      {
        v248 = **(_BYTE **)(v2 + 64);
        if ( v248 < 4u )
        {
          v22 = v293;
          if ( ((v248 - 1) & 0xFD) != 0 )
          {
            if ( v248 == 2 )
              *((_BYTE *)v1 + 44) &= ~4u;
            else
              *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (2 * *(_BYTE *)(v293[5] + 14LL))) & 4;
          }
          else
          {
            *((_BYTE *)v1 + 44) |= 4u;
          }
          LODWORD(v21) = v294;
          *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (16 * v248)) & 0x30;
          goto LABEL_28;
        }
        goto LABEL_247;
      }
      goto LABEL_253;
    }
    v98 = v97 - 3;
    if ( !v98 )
    {
      v238 = IoIs32bitProcess(0LL);
      v239 = *(_DWORD *)(v2 + 72);
      v10 = 0LL;
      if ( v238 )
      {
        if ( v239 < 4 )
          goto LABEL_479;
        v240 = (void *)**(unsigned int **)(v2 + 64);
      }
      else
      {
        if ( v239 < 8 )
          goto LABEL_479;
        v240 = **(void ***)(v2 + 64);
      }
      if ( v240 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        SortedAddressPairs = ObReferenceObjectByHandle(v240, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( SortedAddressPairs >= 0 )
        {
          v242 = Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v242[3]);
            v295 = IfIndex;
            if ( IfIndex && (v246 = IppFindInterfaceByIndex(v9, IfIndex, v244, v245)) != 0 )
            {
              KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
              while ( *((_DWORD *)v1 + 30) )
                ;
              v247 = (unsigned int *)v1[2];
              if ( v247 )
                IppDereferenceInterface(v247);
              v1[2] = v246;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v242 = Object;
            }
            else
            {
              SortedAddressPairs = -1073741275;
            }
          }
          else
          {
            SortedAddressPairs = -1073741816;
          }
          ObfDereferenceObject(v242);
        }
        KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
        v10 = 0LL;
        while ( *((_DWORD *)v1 + 30) )
          ;
        goto LABEL_26;
      }
      v241 = (unsigned int *)v1[2];
      if ( v241 )
      {
        IppDereferenceInterface(v241);
        v10 = 0LL;
        v1[2] = 0LL;
        goto LABEL_26;
      }
      goto LABEL_552;
    }
    v99 = v98 - 1;
    if ( !v99 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) != 17 )
        goto LABEL_247;
      v23 = Context;
      v22 = v293;
      LODWORD(v21) = v294;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_311;
      v100 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
      v101 = *((_BYTE *)v1 + 46) & 0xBF;
      goto LABEL_172;
    }
    if ( v99 != 1 )
      goto LABEL_462;
    v227 = *((_DWORD *)v1 + 27);
    LODWORD(v21) = v294;
    if ( *(_DWORD *)(v2 + 72) < 4u )
    {
      SortedAddressPairs = -1073741789;
      goto LABEL_471;
    }
    v228 = **(_DWORD **)(v2 + 64);
    if ( *(_DWORD *)(v294 + 24) )
    {
      if ( v228 >= 0x500 )
      {
LABEL_468:
        *((_DWORD *)v1 + 27) = v228;
        v229 = *(_DWORD **)(v2 + 8);
        if ( v229 && v228 < v229[23] )
        {
          v230 = *((_WORD *)v1 + 26) + *((_WORD *)v1 + 33);
          v231 = *(_WORD *)(*((_QWORD *)Context + 5) + 40LL);
          *(_BYTE *)(v2 + 129) = 1;
          v232 = v230 + v231;
          *(_DWORD *)(v2 + 132) = *((_DWORD *)v1 + 27) - v232;
          *(_DWORD *)(v2 + 144) = v230;
          *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v294 + 19676) - v232;
          *(_WORD *)(v2 + 140) = v232
                               + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v229 + 8LL) + 48LL) + 8LL);
        }
LABEL_471:
        if ( (unsigned int)dword_1C01FED90 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_1C01FED90, 0x400000000000LL) )
          goto LABEL_554;
        v324 = 1LL;
        v351 = &v324;
        v353 = &v325;
        v352 = 8LL;
        v325 = 0x2000000LL;
        v354 = 8LL;
        CurrentProcess = PsGetCurrentProcess(v233);
        ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
        tlgCreate1Sz_char(&v355, ProcessImageFileName);
        v311 = v227;
        v22 = v293;
        v10 = 0LL;
        v356 = &v309;
        v310 = *(_DWORD *)(v294 + 24);
        v358 = &v310;
        v360 = &v311;
        v312 = *((_DWORD *)v1 + 27);
        v362 = &v312;
        v236 = v293[5];
        v357 = 4LL;
        v359 = 4LL;
        v361 = 4LL;
        v363 = 4LL;
        v309 = SortedAddressPairs;
        v237 = *(_WORD *)(v236 + 4);
        v364 = &v304;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        v345 = off_1C01FED98;
        v304 = v237;
        v365 = 2LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v346 = *(unsigned __int16 *)off_1C01FED98;
        v348 = &unk_1C01CEDDA;
        v347 = 2;
        v349 = 104;
        v350 = 1;
        LODWORD(v301) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FEDB8 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v92 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v345);
          p_EventDescriptor = &EventDescriptor;
          if ( !v92 )
          {
            EtwWriteTransfer(qword_1C01FEDB0, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v345);
            goto LABEL_164;
          }
          p_UserData = &v345;
          v93 = 10;
          goto LABEL_163;
        }
LABEL_591:
        v23 = Context;
        goto LABEL_29;
      }
      SortedAddressPairs = -1073741811;
    }
    else
    {
      SortedAddressPairs = v228 < 0x240 ? 0xC000000D : 0;
    }
    if ( SortedAddressPairs < 0 )
      goto LABEL_471;
    goto LABEL_468;
  }
  if ( v12 == 60 )
  {
    if ( *(_WORD *)(v3[5] + 4LL) == 6 )
      goto LABEL_247;
    v23 = Context;
    v22 = v293;
    LODWORD(v21) = v294;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_311;
    v100 = **(_DWORD **)(v2 + 64) != 0 ? 2 : 0;
    v101 = *((_BYTE *)v1 + 46) & 0xFD;
LABEL_172:
    *((_BYTE *)v1 + 46) = v101 | v100;
    goto LABEL_29;
  }
  if ( v12 > 0x18 )
  {
    if ( v12 > 0x29 )
    {
      v219 = v12 - 42;
      if ( !v219 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x88u )
          goto LABEL_253;
        v167 = *(unsigned int **)(v2 + 64);
        v168 = 1LL;
        if ( *((_WORD *)v167 + 4) != 2 )
          v168 = 2LL;
        v160 = IppProcessLeaveRequest(v9, v1, *v167, &v167[v168 + 2]);
        goto LABEL_326;
      }
      v220 = v219 - 1;
      if ( !v220 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v171 = *(int **)(v2 + 64);
        v172 = 4;
        v173 = 1LL;
        v174 = v171 + 34;
        v8 = *((_WORD *)v171 + 68) == 2;
        v175 = v171 + 2;
        v176 = *v171;
        if ( !v8 )
          v173 = 2LL;
        if ( *v175 != 2 )
          v172 = 8;
        v160 = IppProcessBlockSource(v9, (_DWORD)v1, v176, (int)v175 + v172, (__int64)&v174[v173]);
        goto LABEL_326;
      }
      v221 = v220 - 1;
      if ( !v221 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v161 = *(int **)(v2 + 64);
        v162 = 4;
        v163 = 1LL;
        v164 = v161 + 34;
        v8 = *((_WORD *)v161 + 68) == 2;
        v165 = v161 + 2;
        v166 = *v161;
        if ( !v8 )
          v163 = 2LL;
        if ( *v165 != 2 )
          v162 = 8;
        v160 = IppProcessUnblockSource(v9, (_DWORD)v1, v166, (int)v165 + v162, (__int64)&v164[v163]);
        goto LABEL_326;
      }
      v222 = v221 - 1;
      if ( !v222 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v188 = *(_QWORD *)(v2 + 64);
        v189 = 2LL;
        v190 = 4LL;
        v191 = (_WORD *)(v188 + 8);
        if ( *(_WORD *)(v188 + 136) != 2 )
          v190 = 8LL;
        v192 = v188 + 136 + v190;
        if ( *v191 != 2 )
          v189 = 4LL;
        v160 = IppProcessAddSource(
                 v9,
                 (_DWORD)v1,
                 v188,
                 *(_DWORD *)v188,
                 (__int64)&v191[v189],
                 v192,
                 *(_QWORD *)(v2 + 96),
                 *(_QWORD *)(v2 + 104));
        goto LABEL_326;
      }
      v223 = v222 - 1;
      if ( !v223 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v179 = *(int **)(v2 + 64);
        v180 = 4;
        v181 = 1LL;
        v182 = v179 + 34;
        v8 = *((_WORD *)v179 + 68) == 2;
        v183 = v179 + 2;
        v184 = *v179;
        if ( !v8 )
          v181 = 2LL;
        if ( *v183 != 2 )
          v180 = 8;
        v160 = IppProcessDropSource(v9, (_DWORD)v1, v184, (int)v183 + v180, (__int64)&v182[v181]);
        goto LABEL_326;
      }
      v224 = v223 - 1;
      if ( v224 )
      {
        v225 = v224 - 3;
        if ( v225 )
        {
          if ( v225 == 1 )
          {
            if ( *(_WORD *)(v3[5] + 4LL) != 6 )
            {
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v226 = **(_DWORD **)(v2 + 64);
                if ( !v226 || (*((_BYTE *)v1 + 44) & 8) == 0 )
                {
                  *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xF7 | (v226 != 0 ? 8 : 0);
                  goto LABEL_26;
                }
                goto LABEL_312;
              }
              goto LABEL_253;
            }
            goto LABEL_247;
          }
          goto LABEL_462;
        }
        if ( *(_WORD *)(v3[5] + 4LL) == 6 )
          goto LABEL_247;
        v23 = Context;
        v22 = v293;
        LODWORD(v21) = v294;
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFE | (**(_DWORD **)(v2 + 64) != 0);
          goto LABEL_29;
        }
      }
      else
      {
        if ( *(_WORD *)(v3[5] + 4LL) == 6 )
          goto LABEL_247;
        v23 = Context;
        v22 = v293;
        LODWORD(v21) = v294;
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          v195 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
          v196 = *((_BYTE *)v1 + 45) & 0x7F;
          goto LABEL_440;
        }
      }
LABEL_311:
      SortedAddressPairs = -1073741789;
      goto LABEL_29;
    }
    if ( v12 == 41 )
    {
      if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) < 0x88u )
        goto LABEL_253;
      v217 = *(_QWORD *)(v2 + 64);
      v218 = 4LL;
      if ( *(_WORD *)(v217 + 8) != 2 )
        v218 = 8LL;
      v160 = IppProcessJoinRequest(
               v9,
               (_DWORD)v1,
               16,
               *(_DWORD *)v217,
               v217 + 8 + v218,
               *(_QWORD *)(v2 + 96),
               *(_QWORD *)(v2 + 104));
      goto LABEL_326;
    }
    v108 = v12 - 25;
    if ( !v108 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) == 6 )
        goto LABEL_247;
      v23 = Context;
      v22 = v293;
      LODWORD(v21) = v294;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        v156 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
        v157 = *((_BYTE *)v1 + 44) & 0xBF;
        goto LABEL_308;
      }
      goto LABEL_311;
    }
    v109 = v108 - 3;
    if ( v109 )
    {
      v110 = v109 - 1;
      if ( v110 )
      {
        v111 = v110 - 1;
        if ( v111 )
        {
          v112 = v111 - 1;
          if ( !v112 )
          {
            if ( *(_DWORD *)(v2 + 72) < 4u )
              goto LABEL_253;
            v113 = *(unsigned int **)(v2 + 64);
            LODWORD(v21) = v294;
            v114 = *v113;
            v295 = v114;
            if ( (_DWORD)v114 )
            {
              if ( !*(_DWORD *)(v294 + 24) )
              {
                v115 = IppGetInterfaceIndexFromSocketOption(v9, v113, &v295);
                v10 = 0LL;
                SortedAddressPairs = v115;
                if ( v115 < 0 )
                  goto LABEL_554;
                v114 = (unsigned int)v295;
              }
              v116 = IppFindInterfaceByIndex(v9, v114, v14, v13);
              v10 = 0LL;
              v117 = (unsigned int *)v116;
              if ( !v116 )
                goto LABEL_256;
            }
            else
            {
              v117 = 0LL;
            }
            v118 = (unsigned int *)v1[2];
            if ( v118 )
            {
              IppDereferenceInterface(v118);
              v10 = 0LL;
            }
            v1[2] = (KSPIN_LOCK)v117;
            goto LABEL_27;
          }
          v193 = v112 - 1;
          if ( !v193 )
          {
            v197 = *(unsigned int *)(v2 + 72);
            v198 = 0;
            v299 = 0;
            if ( (_DWORD)v197 )
            {
              v199 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v197, 0x676E7049u);
              v147 = v199;
              if ( !v199 )
              {
                if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
                  goto LABEL_290;
                v152 = L"session state routing header (IPNG)";
LABEL_289:
                McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v151, v152);
LABEL_290:
                SortedAddressPairs = -1073741670;
                goto LABEL_234;
              }
              memmove(v199, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
              v21 = v294;
              v200 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v294 + 320))(
                       v147,
                       *(unsigned int *)(v2 + 72),
                       &v299,
                       (unsigned int **)v1 + 10);
              v10 = 0LL;
              SortedAddressPairs = v200;
              if ( v200 < 0 )
                goto LABEL_294;
              v198 = v299;
            }
            else
            {
              v21 = v294;
              v147 = 0LL;
            }
            v148 = *((_WORD *)v1 + 26) + v198 + *(_WORD *)(*(_QWORD *)(v9 + 40) + 40LL);
            if ( *(_WORD *)(v21 + 19676) > v148 )
            {
              v201 = (unsigned int *)v1[9];
              v1[9] = (KSPIN_LOCK)v147;
              *((_WORD *)v1 + 33) = v198;
              if ( !v201 )
                goto LABEL_296;
              v149 = v201;
LABEL_295:
              ExFreePoolWithTag(v149, 0);
              v10 = 0LL;
LABEL_296:
              v154 = *(_DWORD **)(v2 + 8);
              if ( v154 )
              {
                v155 = *((unsigned __int16 *)v1 + 26) + *((unsigned __int16 *)v1 + 33);
                *(_BYTE *)(v2 + 129) = 1;
                *(_DWORD *)(v2 + 144) = v155;
                *(_DWORD *)(v2 + 132) = v154[23] - v148;
                *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v21 + 19676) - v148;
                *(_WORD *)(v2 + 140) = v148
                                     + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v154 + 8LL) + 48LL) + 8LL);
              }
              *(_BYTE *)(v2 + 128) = 1;
              goto LABEL_27;
            }
            goto LABEL_293;
          }
          v194 = v193 - 6;
          if ( v194 )
          {
            if ( v194 != 2 )
              goto LABEL_462;
            LODWORD(v21) = v294;
            if ( *(_WORD *)(v3[5] + 4LL) == 6 )
            {
              SortedAddressPairs = -1073741811;
              goto LABEL_27;
            }
            v23 = Context;
            v22 = v293;
            if ( *(_DWORD *)(v2 + 72) >= 4u )
            {
              v195 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
              v196 = *((_BYTE *)v1 + 45) & 0xBF;
LABEL_440:
              *((_BYTE *)v1 + 45) = v196 | v195;
              goto LABEL_29;
            }
          }
          else
          {
            if ( *(_WORD *)(v3[5] + 4LL) == 6 )
              goto LABEL_247;
            v23 = Context;
            v22 = v293;
            LODWORD(v21) = v294;
            if ( *(_DWORD *)(v2 + 72) >= 4u )
            {
              *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0xFB | (**(_DWORD **)(v2 + 64) != 0 ? 4 : 0);
              goto LABEL_29;
            }
          }
          goto LABEL_311;
        }
        v202 = (int *)*v1;
        if ( !*v1 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 4u )
          goto LABEL_253;
        v203 = 0;
        v204 = *v202;
        v205 = **(_DWORD **)(v2 + 64);
        v295 = v205;
        if ( v204 )
        {
          while ( v202[v203 + 1] != v205 )
          {
            if ( ++v203 == v204 )
              goto LABEL_389;
          }
          *v202 = v204 - 1;
          memmove((void *)(*v1 + 4 + 4LL * v203), (const void *)(*v1 + 8 + 4LL * v203), 4LL * (v204 - v203 - 1));
          goto LABEL_234;
        }
LABEL_389:
        SortedAddressPairs = -1073741275;
        goto LABEL_26;
      }
      if ( !*v1 )
        goto LABEL_247;
      v23 = Context;
      if ( *(_DWORD *)(v2 + 72) < 4u )
      {
        v22 = v293;
        LODWORD(v21) = v294;
        goto LABEL_311;
      }
      v295 = **(_DWORD **)(v2 + 64);
      v206 = v295;
      v207 = (void *)IppFindInterfaceByIndex(Context, (unsigned int)v295, 16LL, 128LL);
      v10 = 0LL;
      if ( !v207 )
      {
        SortedAddressPairs = -1073741275;
LABEL_553:
        LODWORD(v21) = v294;
LABEL_555:
        v22 = v293;
        goto LABEL_29;
      }
      IppDereferenceInterface(v207);
      v10 = 0LL;
      v208 = 0;
      v209 = *(unsigned int *)*v1;
      if ( (_DWORD)v209 )
      {
        while ( *(_DWORD *)(*v1 + 4LL * v208 + 4) != v295 )
        {
          if ( ++v208 == (_DWORD)v209 )
            goto LABEL_398;
        }
        goto LABEL_26;
      }
LABEL_398:
      v210 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v209 + 8, 0x676E7049u);
      v10 = 0LL;
      v211 = v210;
      if ( v210 )
      {
        v212 = v209 + 1;
        v213 = v209;
        *v211 = v212;
        memmove(v211 + 1, (const void *)(*v1 + 4), v213 * 4);
        v211[v213 + 1] = v206;
        ExFreePoolWithTag((PVOID)*v1, 0);
        v10 = 0LL;
        *v1 = (KSPIN_LOCK)v211;
LABEL_405:
        SortedAddressPairs = 0;
        goto LABEL_26;
      }
    }
    else
    {
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_253;
      v215 = (PVOID)*v1;
      if ( !**(_DWORD **)(v2 + 64) )
      {
        if ( v215 )
        {
          ExFreePoolWithTag(v215, 0);
          v10 = 0LL;
          *v1 = 0LL;
        }
        goto LABEL_405;
      }
      if ( v215 )
        goto LABEL_26;
      v216 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
      v10 = 0LL;
      if ( v216 )
      {
        *v216 = 0;
        *v1 = (KSPIN_LOCK)v216;
        goto LABEL_26;
      }
    }
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      v214 = L"session state interface list (IPNG)";
LABEL_403:
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v214);
      v10 = 0LL;
    }
LABEL_404:
    SortedAddressPairs = -1073741670;
    goto LABEL_26;
  }
  if ( v12 == 24 )
  {
    if ( *(_WORD *)(v3[5] + 4LL) == 6 )
      goto LABEL_247;
    v23 = Context;
    v22 = v293;
    LODWORD(v21) = v294;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
    {
      v156 = **(_DWORD **)(v2 + 64) != 0 ? 0x20 : 0;
      v157 = *((_BYTE *)v1 + 44) & 0xDF;
      goto LABEL_308;
    }
    goto LABEL_311;
  }
  if ( v12 > 0xE )
  {
    v15 = v12 - 15;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( !v19 )
            {
              if ( *(_WORD *)(v3[5] + 4LL) != 6 )
              {
                if ( *(_DWORD *)(v2 + 72) >= 4u )
                {
                  v20 = **(_DWORD **)(v2 + 64);
                  if ( !v20 || (*((_BYTE *)v1 + 46) & 8) == 0 )
                  {
                    *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xF7 | (v20 != 0 ? 8 : 0);
LABEL_26:
                    LODWORD(v21) = v294;
LABEL_27:
                    v22 = v293;
LABEL_28:
                    v23 = Context;
                    goto LABEL_29;
                  }
LABEL_312:
                  SortedAddressPairs = -1073741808;
                  goto LABEL_26;
                }
                goto LABEL_253;
              }
LABEL_247:
              SortedAddressPairs = -1073741811;
LABEL_248:
              LODWORD(v21) = v294;
              goto LABEL_27;
            }
            v120 = v19 - 2;
            if ( v120 )
            {
              v121 = v120 - 1;
              if ( v121 )
              {
                if ( v121 == 1 )
                {
                  if ( *(_DWORD *)(v2 + 72) >= 4u )
                  {
                    v122 = **(_DWORD **)(v2 + 64);
                    if ( v122 <= 0x1E )
                    {
                      v123 = 1074791424;
                      if ( _bittest(&v123, v122) )
                        goto LABEL_217;
                    }
                    if ( v122 == -1 )
                    {
                      LOBYTE(v122) = 10;
LABEL_217:
                      *((_BYTE *)v1 + 48) = v122;
                      goto LABEL_26;
                    }
LABEL_266:
                    SortedAddressPairs = -1073741811;
                    goto LABEL_26;
                  }
LABEL_253:
                  SortedAddressPairs = -1073741789;
                  goto LABEL_248;
                }
LABEL_462:
                SortedAddressPairs = -1073741637;
                goto LABEL_248;
              }
              if ( *(_WORD *)(v3[5] + 4LL) == 6 )
                goto LABEL_247;
              v23 = Context;
              v22 = v293;
              LODWORD(v21) = v294;
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v156 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
                v157 = *((_BYTE *)v1 + 44) & 0x7F;
LABEL_308:
                *((_BYTE *)v1 + 44) = v157 | v156;
                goto LABEL_29;
              }
            }
            else
            {
              if ( *(_WORD *)(v3[5] + 4LL) == 6 )
                goto LABEL_247;
              v23 = Context;
              v22 = v293;
              LODWORD(v21) = v294;
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v156 = **(_DWORD **)(v2 + 64) != 0 ? 0x10 : 0;
                v157 = *((_BYTE *)v1 + 44) & 0xEF;
                goto LABEL_308;
              }
            }
            goto LABEL_311;
          }
          if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 || v11 )
            goto LABEL_247;
          if ( *(_DWORD *)(v2 + 72) < 0xCu )
            goto LABEL_253;
          v158 = *(_QWORD *)(v2 + 64);
          v159 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v158 + 8), &v295);
          v10 = 0LL;
          SortedAddressPairs = v159;
          if ( v159 >= 0 )
          {
            v160 = IppProcessUnblockSource(v9, (_DWORD)v1, v295, v158, v158 + 4);
LABEL_326:
            SortedAddressPairs = v160;
            goto LABEL_234;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 || v11 )
            goto LABEL_247;
          if ( *(_DWORD *)(v2 + 72) < 0xCu )
            goto LABEL_253;
          v169 = *(_QWORD *)(v2 + 64);
          v170 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v169 + 8), &v295);
          v10 = 0LL;
          SortedAddressPairs = v170;
          if ( v170 >= 0 )
          {
            v160 = IppProcessBlockSource(v9, (_DWORD)v1, v295, v169, v169 + 4);
            goto LABEL_326;
          }
        }
      }
      else
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 || v11 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0xCu )
          goto LABEL_253;
        v177 = *(_QWORD *)(v2 + 64);
        v178 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v177 + 8), &v295);
        v10 = 0LL;
        SortedAddressPairs = v178;
        if ( v178 >= 0 )
        {
          v160 = IppProcessDropSource(v9, (_DWORD)v1, v295, v177, v177 + 4);
          goto LABEL_326;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 || v11 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) < 0xCu )
        goto LABEL_253;
      v185 = *(_QWORD *)(v2 + 64);
      v186 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v185 + 8), &v295);
      v10 = 0LL;
      SortedAddressPairs = v186;
      if ( v186 >= 0 )
      {
        v160 = IppProcessAddSource(
                 v9,
                 (_DWORD)v1,
                 v187,
                 v295,
                 v185,
                 v185 + 4,
                 *(_QWORD *)(v2 + 96),
                 *(_QWORD *)(v2 + 104));
        goto LABEL_326;
      }
    }
    goto LABEL_552;
  }
  if ( v12 == 14 )
  {
    if ( (*((_BYTE *)v1 + 46) & 0x30) != 0 )
      goto LABEL_247;
    v82 = *(_DWORD *)(v2 + 72);
    if ( !v82 )
      goto LABEL_253;
    v83 = *(unsigned __int8 **)(v2 + 64);
    if ( v82 < 4 )
      v84 = *v83;
    else
      v84 = *(_DWORD *)v83;
    v85 = v84 != 0;
    v86 = *((_BYTE *)v1 + 44);
    *((_BYTE *)v1 + 45) |= 8u;
    *((_BYTE *)v1 + 44) = v86 & 0xFB | (v85 ? 4 : 0);
    if ( (unsigned int)dword_1C01FED90 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1C01FED90, 0x400000000000LL) )
    {
      v322 = 1LL;
      v334 = &v322;
      v336 = &v323;
      v335 = 8LL;
      v323 = 0x2000000LL;
      v337 = 8LL;
      v88 = PsGetCurrentProcess(v87);
      v89 = PsGetProcessImageFileName(v88);
      tlgCreate1Sz_char(&v338, v89);
      v22 = v293;
      LODWORD(v21) = v294;
      v10 = 0LL;
      v339 = &v314;
      v90 = *(_DWORD *)(v294 + 24);
      LOBYTE(v296) = (*((_BYTE *)v1 + 44) & 4) != 0;
      v341 = &v296;
      v91 = v293[5];
      v314 = v90;
      v340 = 4LL;
      v342 = 1LL;
      LOWORD(v90) = *(_WORD *)(v91 + 4);
      p_Size_4 = &Size_4;
      *(_DWORD *)&v320.Level = 5;
      v320.Keyword = 0x400000000000LL;
      UserData = off_1C01FED98;
      Size_4 = v90;
      v344 = 2LL;
      *(_DWORD *)&v320.Id = 184549376;
      v329 = *(unsigned __int16 *)off_1C01FED98;
      v331 = &unk_1C01CEE4E;
      v330 = 2;
      v332 = 90;
      v333 = 1;
      LODWORD(v301) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FEDB8 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v92 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
        p_EventDescriptor = &v320;
        if ( !v92 )
        {
          EtwWriteTransfer(qword_1C01FEDB0, &v320, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          goto LABEL_164;
        }
        p_UserData = &UserData;
        LOBYTE(v93) = 8;
LABEL_163:
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C01FED90,
          (_DWORD)p_EventDescriptor,
          v93,
          (_DWORD)p_UserData,
          v92);
LABEL_164:
        v10 = 0LL;
        goto LABEL_28;
      }
      goto LABEL_591;
    }
LABEL_552:
    v23 = Context;
    goto LABEL_553;
  }
  v62 = v12 - 1;
  if ( !v62 )
  {
    v144 = *(unsigned int *)(v2 + 72);
    v145 = 0;
    v297 = 0;
    v146 = 0;
    LOWORD(v298) = 0;
    if ( !(_DWORD)v144 )
    {
      v21 = v294;
      v147 = 0LL;
LABEL_282:
      v148 = v145 + *((_WORD *)v1 + 33) + *(_WORD *)(*(_QWORD *)(v9 + 40) + 40LL);
      if ( *(_WORD *)(v21 + 19676) > v148 )
      {
        v149 = (unsigned int *)v1[7];
        v1[7] = (KSPIN_LOCK)v147;
        *((_WORD *)v1 + 26) = v145;
        *((_WORD *)v1 + 32) = v146;
        if ( !v149 )
          goto LABEL_296;
        goto LABEL_295;
      }
LABEL_293:
      SortedAddressPairs = -1073741811;
      goto LABEL_294;
    }
    v150 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v144, 0x676E7049u);
    v147 = v150;
    if ( v150 )
    {
      memmove(v150, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
      v21 = v294;
      v153 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, __int16 *, unsigned int **))(v294 + 224))(
               v147,
               *(unsigned int *)(v2 + 72),
               &v298,
               &v297,
               (unsigned int **)v1 + 10);
      v10 = 0LL;
      SortedAddressPairs = v153;
      if ( v153 < 0 )
      {
LABEL_294:
        ExFreePoolWithTag(v147, 0);
        goto LABEL_153;
      }
      v145 = v297;
      v146 = v298;
      goto LABEL_282;
    }
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
      goto LABEL_290;
    v152 = L"session state hop by hop options (IPNG)";
    goto LABEL_289;
  }
  v63 = v62 - 1;
  if ( v63 )
  {
    v64 = v63 - 1;
    if ( !v64 )
    {
      v140 = *(_DWORD *)(v2 + 72);
      if ( !v140 )
        goto LABEL_253;
      v141 = *(unsigned __int8 **)(v2 + 64);
      if ( v140 >= 4 )
        v142 = *(_DWORD *)v141;
      else
        v142 = *v141;
      v23 = Context;
      v22 = v293;
      LODWORD(v21) = v294;
      if ( v142 < 0x100 )
      {
        *((_BYTE *)v1 + 49) = v142;
        goto LABEL_29;
      }
      goto LABEL_273;
    }
    v65 = v64 - 1;
    if ( v65 )
    {
      v66 = v65 - 5;
      if ( v66 )
      {
        v67 = v66 - 1;
        if ( !v67 )
          goto LABEL_111;
        v78 = v67 - 1;
        if ( v78 )
        {
          v79 = v78 - 1;
          if ( v79 )
          {
            if ( v79 != 1 )
              goto LABEL_462;
            LODWORD(v21) = v294;
            if ( (*(_BYTE *)(v3[5] + 14LL) & 1) == 0 )
            {
              v132 = *(_DWORD *)(v2 + 72);
              if ( *(_DWORD *)(v294 + 24) )
              {
                if ( v132 < 0x14 )
                  goto LABEL_249;
                v136 = *(_QWORD *)(v2 + 64);
                v135 = *(unsigned int *)(v136 + 16);
              }
              else
              {
                if ( v132 < 8 )
                  goto LABEL_249;
                v133 = *(_QWORD *)(v2 + 64);
                v134 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v133 + 4), &v295);
                v10 = 0LL;
                SortedAddressPairs = v134;
                if ( v134 < 0 )
                  goto LABEL_554;
                v135 = (unsigned int)v295;
                v136 = v133;
              }
              InterfaceList = IppProcessLeaveRequest(v9, v1, v135, v136);
              goto LABEL_152;
            }
          }
          else
          {
            LODWORD(v21) = v294;
            if ( (*(_BYTE *)(v3[5] + 14LL) & 1) == 0 )
            {
              v80 = *(_DWORD *)(v2 + 72);
              if ( *(_DWORD *)(v294 + 24) )
              {
                if ( v80 >= 0x14 )
                {
                  InterfaceList = IppProcessJoinRequest(
                                    v9,
                                    (_DWORD)v1,
                                    16,
                                    *(_DWORD *)(*(_QWORD *)(v2 + 64) + 16LL),
                                    *(_QWORD *)(v2 + 64),
                                    *(_QWORD *)(v2 + 96),
                                    *(_QWORD *)(v2 + 104));
LABEL_152:
                  SortedAddressPairs = InterfaceList;
LABEL_153:
                  v10 = 0LL;
                  goto LABEL_27;
                }
LABEL_249:
                SortedAddressPairs = -1073741789;
                goto LABEL_27;
              }
              if ( v80 < 8 )
                goto LABEL_249;
              v102 = *(_QWORD *)(v2 + 64);
              v103 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v102 + 4), &v295);
              v10 = 0LL;
              SortedAddressPairs = v103;
              if ( v103 >= 0 )
              {
                InterfaceList = IppProcessJoinRequest(
                                  v9,
                                  (_DWORD)v1,
                                  v104,
                                  v295,
                                  v102,
                                  *(_QWORD *)(v2 + 96),
                                  *(_QWORD *)(v2 + 104));
                goto LABEL_152;
              }
LABEL_554:
              v23 = Context;
              goto LABEL_555;
            }
          }
          SortedAddressPairs = -1073741811;
          goto LABEL_27;
        }
LABEL_184:
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_266;
        v105 = *(_DWORD *)(v2 + 72);
        if ( v105 )
        {
          v106 = *(_BYTE **)(v2 + 64);
          if ( v105 < 4 )
            v107 = *((_BYTE *)v1 + 44) ^ (*((_BYTE *)v1 + 44) ^ (2 * *v106)) & 2;
          else
            v107 = *((_BYTE *)v1 + 44) & 0xFD | (*(_DWORD *)v106 != 0 ? 2 : 0);
          LODWORD(v21) = v294;
          *((_BYTE *)v1 + 44) = v107;
          goto LABEL_27;
        }
        goto LABEL_479;
      }
      if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_253;
      v72 = *(int **)(v2 + 64);
      LODWORD(v21) = v294;
      v295 = *v72;
      if ( !v295 )
      {
        v75 = 0LL;
        goto LABEL_140;
      }
      if ( !*(_DWORD *)(v294 + 24) )
      {
        v77 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)v72, &v295);
        v10 = 0LL;
        SortedAddressPairs = v77;
        if ( v77 < 0 )
          goto LABEL_554;
      }
      v73 = KfRaiseIrql(2u);
      memset(&v327, 0, sizeof(v327));
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v9 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 144), &v327);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v327);
      }
      v74 = *(_QWORD **)(v9 + 160);
      if ( v74 == (_QWORD *)(v9 + 160) )
      {
LABEL_255:
        v75 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v75 = (volatile signed __int32 *)(v74 - 22);
          if ( *((_DWORD *)v74 - 42) == v295 )
            break;
          v74 = (_QWORD *)*v74;
          if ( v74 == (_QWORD *)(v9 + 160) )
            goto LABEL_255;
        }
        _InterlockedIncrement(v75 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 152));
      KeLowerIrql(v73);
      v10 = 0LL;
      if ( v75 )
      {
LABEL_140:
        v76 = (unsigned int *)v1[1];
        if ( v76 )
        {
          IppDereferenceInterface(v76);
          v10 = 0LL;
        }
        v1[1] = (KSPIN_LOCK)v75;
        *((_DWORD *)v1 + 26) = **(_DWORD **)(v2 + 64);
        goto LABEL_27;
      }
LABEL_256:
      SortedAddressPairs = -1073741275;
      goto LABEL_27;
    }
    v137 = *(_DWORD *)(v2 + 72);
    if ( !v137 )
      goto LABEL_253;
    v138 = *(unsigned __int8 **)(v2 + 64);
    if ( v137 >= 4 )
      v139 = *(_DWORD *)v138;
    else
      v139 = *v138;
    if ( v139 == -1 )
      v139 = 255;
    if ( v139 >= 0x100 )
      goto LABEL_266;
    v23 = Context;
    v22 = v293;
    LODWORD(v21) = v294;
    if ( *((_WORD *)v1 + 21) != (_WORD)v139 )
    {
      *((_WORD *)v1 + 21) = v139;
      *(_BYTE *)(v2 + 128) = 1;
    }
  }
  else
  {
    v143 = *(_WORD *)(v3[5] + 4LL);
    if ( v143 == 6 || v143 == 17 )
    {
      LODWORD(v21) = v294;
      SortedAddressPairs = -1073741811;
      goto LABEL_27;
    }
    v23 = Context;
    v22 = v293;
    LODWORD(v21) = v294;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
      *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xFE | (**(_DWORD **)(v2 + 64) != 0);
    else
      SortedAddressPairs = -1073741789;
  }
LABEL_29:
  v24 = *(_WORD *)(v22[5] + 4LL);
  if ( v24 == 6 )
  {
    if ( (unsigned int *)v1[7] != v10 || (unsigned int *)v1[9] != v10 )
      goto LABEL_205;
    v71 = (char)v10;
    v26 = *((_BYTE *)v1 + 45);
    if ( (v26 & 3) == 0 )
      v71 = (*((_BYTE *)v1 + 44) & 1) == 0;
    if ( !v71 )
      goto LABEL_205;
    if ( *((_WORD *)v1 + 21) != (_WORD)v10 )
    {
LABEL_38:
      v27 = 16;
      goto LABEL_39;
    }
  }
  if ( v24 == 17 && (unsigned int *)v1[2] == v10 )
  {
    v25 = (char)v10;
    v26 = *((_BYTE *)v1 + 45);
    if ( (v26 & 2) == 0 )
      v25 = (*((_BYTE *)v1 + 44) & 1) == 0;
    if ( v25 && (unsigned int *)v1[7] == v10 && (unsigned int *)v1[9] == v10 && *((_WORD *)v1 + 21) != (_WORD)v10 )
      goto LABEL_38;
  }
LABEL_205:
  v26 = *((_BYTE *)v1 + 45);
  v27 = (char)v10;
LABEL_39:
  v28 = v27 | v26 & 0xEF;
  *((_BYTE *)v1 + 45) = v28;
  if ( *(_WORD *)(v22[5] + 4LL) != 17
    || (unsigned int *)v1[3] != v10
    || (unsigned int *)v1[4] != v10
    || (unsigned int *)v1[7] != v10
    || (unsigned int *)v1[9] != v10 )
  {
    goto LABEL_119;
  }
  v29 = (char)v10;
  if ( (v28 & 2) == 0 )
    v29 = (*((_BYTE *)v1 + 44) & 1) == 0;
  if ( !v29 || (v30 = 32, *((_WORD *)v1 + 20) == (_WORD)v10) )
LABEL_119:
    v30 = (char)v10;
  v31 = *((_BYTE *)v1 + 46);
  v32 = v30 | v28 & 0xDF;
  *((_BYTE *)v1 + 45) = v32;
  if ( *(_WORD *)(v22[5] + 4LL) != 17 )
    goto LABEL_120;
  v33 = (char)v10;
  if ( (v31 & 6) == 0 )
    v33 = ~(*((_BYTE *)v1 + 44) >> 4) & ((v32 & 0x44) == 0);
  if ( v33 )
    v34 = 0x80;
  else
LABEL_120:
    v34 = (char)v10;
  *((_BYTE *)v1 + 46) = v34 | v31 & 0x7F;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v21, (_DWORD)v1, 0, 0, v2 + 112);
  LOBYTE(v35) = 1;
  IppGetAncillaryDataLength(v21, (_DWORD)v1, 0, v35, v2 + 116);
  *(_DWORD *)(v2 + 88) = v300;
  if ( *((int *)v23 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v23 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
  if ( SortedAddressPairs < 0 )
    goto LABEL_207;
  return (unsigned int)SortedAddressPairs;
}
