/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0038290
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C003820C (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAncillaryDataLength @ 0x1C00391C0 (IppGetAncillaryDataLength.c)
 *     IppCreateSortedAddressPairs @ 0x1C00392C4 (IppCreateSortedAddressPairs.c)
 *     IppFlattenAddressList @ 0x1C003A590 (IppFlattenAddressList.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C003D0E0 (IppFindInterfaceByIndex.c)
 *     IppAddPromiscuousReference @ 0x1C008D064 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C008D0EC (IppRemovePromiscuousReference.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0094F04 (WfpAleAuthorizePromiscuousMode.c)
 *     IppProcessJoinRequest @ 0x1C00994A4 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C0099AB0 (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0099B8C (IppGetMulticastSessionStateSourceList.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009E080 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C009E454 (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C00A54BC (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BA0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146830 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppAddAllMulticastReference @ 0x1C01507C4 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C01525C4 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C01538D0 (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C01608F0 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C0160AA0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0160BE8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0160CD8 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0160DB8 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0160E80 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0160FCC (IppProcessUnblockSource.c)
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
  __int64 v13; // r8
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // ecx
  __int64 v20; // r13
  _QWORD *v21; // r12
  volatile signed __int32 *v22; // rbx
  __int16 v23; // r8
  bool v24; // cl
  char v25; // r9
  char v26; // al
  char v27; // r9
  bool v28; // cl
  char v29; // al
  char v30; // r10
  char v31; // r9
  char v32; // cl
  char v33; // al
  int v34; // r9d
  _DWORD *v36; // rdi
  KSPIN_LOCK *v37; // rsi
  unsigned __int64 v38; // rcx
  __int64 v39; // r12
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rdi
  PVOID v44; // rax
  void *v45; // r13
  unsigned __int64 v46; // rax
  PVOID PoolWithTag; // rax
  size_t v48; // r8
  _OWORD *v49; // rdi
  unsigned int v50; // ecx
  PVOID v51; // rsi
  unsigned int *v52; // r10
  _OWORD *v53; // rdx
  __int64 v54; // r9
  unsigned int *v55; // r8
  __int64 v56; // rax
  int ThreadObjectCompartmentId; // edi
  KIRQL v58; // r12
  volatile signed __int32 **v59; // rcx
  volatile signed __int32 *i; // rax
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned __int8 *v68; // rcx
  unsigned int v69; // eax
  bool v70; // cl
  int *v71; // rdx
  KIRQL v72; // di
  _QWORD *v73; // rax
  volatile signed __int32 *v74; // rbx
  unsigned int *v75; // rcx
  int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  unsigned int v79; // eax
  NTSTATUS InterfaceList; // eax
  unsigned int v81; // eax
  unsigned __int8 *v82; // rcx
  int v83; // eax
  bool v84; // cf
  char v85; // al
  __int64 v86; // rax
  __int64 v87; // rax
  int v88; // ecx
  __int64 v89; // rax
  char v90; // al
  int v91; // r8d
  EVENT_DESCRIPTOR *p_EventDescriptor; // rdx
  void **p_UserData; // r9
  unsigned int v94; // eax
  unsigned int v95; // eax
  unsigned int v96; // eax
  unsigned int v97; // eax
  char v98; // dl
  char v99; // al
  __int64 v100; // rbx
  int v101; // eax
  int v102; // r8d
  unsigned int v103; // eax
  _BYTE *v104; // rcx
  char v105; // cl
  unsigned int v106; // eax
  unsigned int v107; // eax
  unsigned int v108; // eax
  unsigned int v109; // eax
  unsigned int v110; // eax
  unsigned int *v111; // rax
  __int64 v112; // rdx
  int v113; // eax
  __int64 v114; // rax
  unsigned int *v115; // rbx
  unsigned int *v116; // rcx
  int v117; // r9d
  unsigned int v118; // eax
  unsigned int v119; // eax
  unsigned int v120; // ecx
  int v121; // eax
  unsigned __int64 v122; // rbx
  __int64 Interface; // rax
  unsigned int *v124; // r12
  unsigned int *v125; // rax
  unsigned int *v126; // rcx
  NTSTATUS v127; // eax
  unsigned int *v128; // rcx
  int v129; // edi
  unsigned int v130; // eax
  __int64 v131; // rbx
  int v132; // eax
  __int64 v133; // r8
  __int64 v134; // r9
  unsigned int v135; // eax
  unsigned __int8 *v136; // rcx
  unsigned int v137; // eax
  unsigned int v138; // eax
  unsigned __int8 *v139; // rcx
  unsigned int v140; // eax
  __int16 v141; // cx
  SIZE_T v142; // rax
  __int16 v143; // dx
  __int16 v144; // r8
  unsigned int *v145; // rbx
  unsigned __int16 v146; // di
  unsigned int *v147; // rcx
  unsigned int *v148; // rax
  __int64 v149; // r8
  const wchar_t *v150; // r9
  int v151; // eax
  _DWORD *v152; // rdx
  int v153; // ecx
  char v154; // dl
  char v155; // al
  __int64 v156; // rbx
  int v157; // eax
  NTSTATUS v158; // eax
  int *v159; // r8
  int v160; // edi
  __int64 v161; // rcx
  int *v162; // rax
  _WORD *v163; // rdx
  int v164; // r8d
  unsigned int *v165; // rcx
  __int64 v166; // r9
  __int64 v167; // rbx
  int v168; // eax
  int *v169; // r8
  int v170; // edi
  __int64 v171; // rcx
  int *v172; // rax
  _WORD *v173; // rdx
  int v174; // r8d
  __int64 v175; // rbx
  int v176; // eax
  int *v177; // r8
  int v178; // edi
  __int64 v179; // rcx
  int *v180; // rax
  _WORD *v181; // rdx
  int v182; // r8d
  __int64 v183; // rbx
  int v184; // eax
  int v185; // r8d
  __int64 v186; // r8
  __int64 v187; // rdi
  __int64 v188; // rdx
  _WORD *v189; // rcx
  __int64 v190; // rdx
  unsigned int v191; // eax
  unsigned int v192; // eax
  char v193; // dl
  char v194; // al
  SIZE_T v195; // rax
  __int16 v196; // cx
  unsigned int *v197; // rax
  int v198; // eax
  unsigned int *v199; // rax
  int *v200; // r8
  unsigned int v201; // edx
  int v202; // ecx
  int v203; // r10d
  int v204; // r12d
  void *v205; // rax
  unsigned int v206; // ecx
  size_t v207; // rbx
  _DWORD *v208; // rax
  _DWORD *v209; // rsi
  int v210; // eax
  size_t v211; // rbx
  const wchar_t *v212; // r9
  PVOID v213; // rcx
  _DWORD *v214; // rax
  __int64 v215; // rcx
  __int64 v216; // rdi
  unsigned int v217; // eax
  unsigned int v218; // eax
  unsigned int v219; // eax
  unsigned int v220; // eax
  unsigned int v221; // eax
  unsigned int v222; // eax
  unsigned int v223; // eax
  int v224; // ecx
  int v225; // r12d
  unsigned int v226; // ecx
  _DWORD *v227; // r9
  unsigned __int16 v228; // dx
  __int16 v229; // r8
  unsigned __int16 v230; // r8
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v233; // rax
  __int16 v234; // cx
  BOOLEAN v235; // al
  unsigned int v236; // ecx
  void *v237; // rbx
  unsigned int *v238; // rcx
  _QWORD *v239; // rbx
  unsigned int IfIndex; // eax
  __int64 v241; // rdi
  unsigned int *v242; // rcx
  unsigned __int8 v243; // dl
  unsigned int *v244; // r12
  __int64 v245; // r8
  __int64 v246; // rdi
  int v247; // ecx
  __int64 v248; // r13
  SIZE_T v249; // rdx
  int v250; // eax
  PVOID v251; // rax
  unsigned int v252; // r12d
  unsigned int v253; // r15d
  __int64 v254; // rdi
  char *v255; // r14
  unsigned int v256; // esi
  __int64 v257; // r13
  __int16 v258; // bx
  unsigned __int64 v259; // rax
  __int64 v260; // r12
  unsigned int v261; // edx
  char *v262; // rax
  char *v263; // r13
  unsigned int v264; // esi
  __int64 v265; // rdi
  __int64 v266; // rdx
  _WORD *v267; // rcx
  NTSTATUS v268; // eax
  unsigned __int64 v269; // rdx
  __int64 v270; // rbx
  __int64 v271; // rax
  int v272; // eax
  int v273; // r8d
  _DWORD *v274; // rbx
  int InterfaceIndexFromSocketOption; // eax
  __int64 MulticastSessionState; // rcx
  int v277; // r8d
  _DWORD *v278; // rdx
  PVOID v279; // rcx
  const wchar_t *v280; // r9
  unsigned __int64 v281; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int *v283; // rax
  NTSTATUS v284; // eax
  unsigned int *v285; // rcx
  int v286; // edi
  volatile signed __int32 *Context; // [rsp+58h] [rbp-B0h]
  _QWORD *v288; // [rsp+60h] [rbp-A8h]
  __int64 v289; // [rsp+68h] [rbp-A0h]
  int v290; // [rsp+70h] [rbp-98h] BYREF
  __int16 v291; // [rsp+74h] [rbp-94h] BYREF
  __int16 v292[2]; // [rsp+78h] [rbp-90h] BYREF
  int v293; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v294[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v295; // [rsp+84h] [rbp-84h] BYREF
  _DWORD *v296; // [rsp+88h] [rbp-80h]
  unsigned int Size; // [rsp+90h] [rbp-78h]
  __int16 Size_4; // [rsp+94h] [rbp-74h] BYREF
  __int16 v299; // [rsp+98h] [rbp-70h] BYREF
  PVOID v300; // [rsp+A0h] [rbp-68h]
  unsigned int v301; // [rsp+A8h] [rbp-60h] BYREF
  int v302; // [rsp+ACh] [rbp-5Ch] BYREF
  KSPIN_LOCK *v303; // [rsp+B0h] [rbp-58h]
  NTSTATUS v304; // [rsp+B8h] [rbp-50h] BYREF
  int v305; // [rsp+BCh] [rbp-4Ch] BYREF
  int v306; // [rsp+C0h] [rbp-48h] BYREF
  int v307; // [rsp+C4h] [rbp-44h] BYREF
  PVOID Object; // [rsp+C8h] [rbp-40h] BYREF
  int v309; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v311; // [rsp+F0h] [rbp-18h]
  PVOID v312; // [rsp+F8h] [rbp-10h]
  PVOID P; // [rsp+100h] [rbp-8h] BYREF
  PVOID v314; // [rsp+108h] [rbp+0h] BYREF
  EVENT_DESCRIPTOR v315; // [rsp+110h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp+18h] BYREF
  __int64 v317; // [rsp+130h] [rbp+28h] BYREF
  __int64 v318; // [rsp+138h] [rbp+30h] BYREF
  __int64 v319; // [rsp+140h] [rbp+38h] BYREF
  __int64 v320; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v321; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v322; // [rsp+168h] [rbp+60h] BYREF
  void *UserData; // [rsp+188h] [rbp+80h] BYREF
  int v324; // [rsp+190h] [rbp+88h]
  int v325; // [rsp+194h] [rbp+8Ch]
  void *v326; // [rsp+198h] [rbp+90h]
  int v327; // [rsp+1A0h] [rbp+98h]
  int v328; // [rsp+1A4h] [rbp+9Ch]
  __int64 *v329; // [rsp+1A8h] [rbp+A0h]
  __int64 v330; // [rsp+1B0h] [rbp+A8h]
  __int64 *v331; // [rsp+1B8h] [rbp+B0h]
  __int64 v332; // [rsp+1C0h] [rbp+B8h]
  char v333[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v334; // [rsp+1D8h] [rbp+D0h]
  __int64 v335; // [rsp+1E0h] [rbp+D8h]
  __int16 *v336; // [rsp+1E8h] [rbp+E0h]
  __int64 v337; // [rsp+1F0h] [rbp+E8h]
  __int16 *p_Size_4; // [rsp+1F8h] [rbp+F0h]
  __int64 v339; // [rsp+200h] [rbp+F8h]
  void *v340; // [rsp+208h] [rbp+100h] BYREF
  int v341; // [rsp+210h] [rbp+108h]
  int v342; // [rsp+214h] [rbp+10Ch]
  void *v343; // [rsp+218h] [rbp+110h]
  int v344; // [rsp+220h] [rbp+118h]
  int v345; // [rsp+224h] [rbp+11Ch]
  __int64 *v346; // [rsp+228h] [rbp+120h]
  __int64 v347; // [rsp+230h] [rbp+128h]
  __int64 *v348; // [rsp+238h] [rbp+130h]
  __int64 v349; // [rsp+240h] [rbp+138h]
  char v350[16]; // [rsp+248h] [rbp+140h] BYREF
  NTSTATUS *v351; // [rsp+258h] [rbp+150h]
  __int64 v352; // [rsp+260h] [rbp+158h]
  int *v353; // [rsp+268h] [rbp+160h]
  __int64 v354; // [rsp+270h] [rbp+168h]
  int *v355; // [rsp+278h] [rbp+170h]
  __int64 v356; // [rsp+280h] [rbp+178h]
  int *v357; // [rsp+288h] [rbp+180h]
  __int64 v358; // [rsp+290h] [rbp+188h]
  __int16 *v359; // [rsp+298h] [rbp+190h]
  __int64 v360; // [rsp+2A0h] [rbp+198h]

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = a1;
  v311 = a1;
  v303 = v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD **)a1;
  SortedAddressPairs = 0;
  v290 = 0;
  LODWORD(v296) = 0;
  v295 = 0;
  v5 = *v3;
  v288 = v3;
  v289 = *v3;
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
    v58 = KfRaiseIrql(2u);
    memset(&v321, 0, sizeof(v321));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19840), &v321);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v321);
    }
    v59 = (volatile signed __int32 **)(*(_QWORD *)(v5 + 19832)
                                     + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19828) - 1)));
    for ( i = *v59; i != (volatile signed __int32 *)v59; i = *(volatile signed __int32 **)i )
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
    KeLowerIrql(v58);
    v6 = Size;
    v9 = (__int64)Context;
    v3 = v288;
  }
  if ( !v9 )
  {
    SortedAddressPairs = -1073741811;
LABEL_207:
    v117 = *(_DWORD *)(v2 + 56);
    if ( v117 == 65532 )
    {
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEC & 2) != 0 )
        McTemplateK0qq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(unsigned int *)(v2 + 60),
          SortedAddressPairs);
    }
    else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEC & 2) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v117,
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
  LODWORD(v13) = 16;
  if ( v11 == 65532 )
  {
    if ( v12 > 0x8800000A )
    {
      if ( v12 == -1744830463 )
      {
        if ( !*(_DWORD *)(v2 + 72) )
          goto LABEL_266;
        LOBYTE(v122) = **(_BYTE **)(v2 + 64);
        if ( (unsigned __int8)v122 > 3u )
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
          LOBYTE(v281) = **(_BYTE **)(v2 + 64);
          if ( (unsigned __int8)v281 > 3u )
            goto LABEL_266;
          InterfaceByIndex = IppGetInterface(v9, v2 + 32, 16LL, 128LL);
LABEL_595:
          v10 = 0LL;
          v124 = (unsigned int *)InterfaceByIndex;
          if ( !InterfaceByIndex )
            goto LABEL_389;
          if ( *(_WORD *)(v3[5] + 4LL) != 257 )
          {
            SortedAddressPairs = -1073741811;
            goto LABEL_232;
          }
          v283 = (unsigned int *)v1[4];
          if ( !v283 || v283 == v124 )
          {
            SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v281);
            v126 = v124;
            if ( SortedAddressPairs < 0 )
              goto LABEL_233;
            v284 = IppAddAllMulticastReference(v124, (unsigned __int8)v281, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
            v285 = (unsigned int *)v1[4];
            v10 = 0LL;
            SortedAddressPairs = v284;
            if ( v285 )
            {
              v286 = IppRemoveAllMulticastReference(
                       v285,
                       *((unsigned __int8 *)v1 + 51),
                       *(_QWORD *)(v2 + 96),
                       *(_QWORD *)(v2 + 104));
              IppDereferenceInterface((PVOID)v1[4]);
              if ( v286 == 259 )
                SortedAddressPairs = 259;
              v10 = 0LL;
            }
            *((_BYTE *)v1 + 51) = v281;
            if ( (_BYTE)v281 )
            {
              v1[4] = (KSPIN_LOCK)v124;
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
              LODWORD(v20) = v289;
              v36 = *(_DWORD **)(v2 + 80);
              v296 = v36;
              if ( *(_DWORD *)(v289 + 24) )
              {
                if ( v36 )
                {
                  v37 = *(KSPIN_LOCK **)(v2 + 64);
                  v303 = v37;
                  if ( v37 )
                  {
                    v38 = *(unsigned int *)(v2 + 72);
                    if ( (unsigned int)v38 >= 8 )
                    {
                      v39 = *(unsigned int *)v37;
                      v40 = 16LL * (int)v39 + 8;
                      if ( v38 >= v40 && (int)v39 >= 0 )
                      {
                        v41 = *(unsigned int *)(v2 + 88);
                        if ( (unsigned int)v41 >= 8 && v41 >= v40 )
                        {
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          v300 = 0LL;
                          P = 0LL;
                          v314 = 0LL;
                          v302 = 0;
                          v301 = 0;
                          if ( !(_DWORD)v39 )
                          {
                            *v36 = 0;
                            SortedAddressPairs = 0;
LABEL_90:
                            KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
                            v10 = 0LL;
                            while ( *((_DWORD *)v1 + 30) )
                              ;
                            v21 = v288;
                            LODWORD(v20) = v289;
                            if ( SortedAddressPairs >= 0 )
                            {
                              v295 = 16 * *v36 + 8;
                              goto LABEL_28;
                            }
                            v22 = Context;
                            goto LABEL_29;
                          }
                          v43 = 0xFFFFFFFFLL;
                          if ( (unsigned __int64)(28 * v39) <= 0xFFFFFFFF
                            && (v44 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * v39), 0x73617049u),
                                (v45 = v44) != 0LL) )
                          {
                            SortedAddressPairs = IppFlattenAddressList(v37, (unsigned int)v39, v44);
                            if ( SortedAddressPairs < 0 )
                            {
                              v279 = v45;
LABEL_581:
                              ExFreePoolWithTag(v279, 0);
LABEL_89:
                              v36 = v296;
                              goto LABEL_90;
                            }
                            v46 = 16LL * (unsigned int)v39;
                            if ( v46 > 0xFFFFFFFF )
                            {
                              PoolWithTag = v300;
                            }
                            else
                            {
                              v43 = (unsigned int)v46;
                              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v46, 0x73617049u);
                              v300 = PoolWithTag;
                            }
                            if ( PoolWithTag )
                            {
                              v48 = v43;
                              v49 = v300;
                              memmove(v300, v303 + 1, v48);
                              SortedAddressPairs = IppCreateSortedAddressPairs(
                                                     (_DWORD)Context,
                                                     (unsigned int)&P,
                                                     (unsigned int)&v302,
                                                     (_DWORD)v45,
                                                     v39,
                                                     (__int64)&v314,
                                                     (__int64)&v301);
                              if ( SortedAddressPairs >= 0 )
                              {
                                if ( P )
                                  ExFreePoolWithTag(P, 0);
                                v50 = v301;
                                v51 = v314;
                                v52 = v296;
                                if ( v301 )
                                {
                                  v53 = v296 + 2;
                                  v54 = v301;
                                  v55 = (unsigned int *)((char *)v314 + 4);
                                  do
                                  {
                                    v56 = *v55;
                                    v55 += 2;
                                    *v53++ = v49[v56];
                                    --v54;
                                  }
                                  while ( v54 );
                                }
                                *v52 = v50;
                                ExFreePoolWithTag(v49, 0);
                                ExFreePoolWithTag(v45, 0);
                                if ( v51 )
                                  ExFreePoolWithTag(v51, 0);
                                SortedAddressPairs = 0;
                                goto LABEL_89;
                              }
                              ExFreePoolWithTag(v45, 0);
                              v279 = v300;
                              goto LABEL_581;
                            }
                            ExFreePoolWithTag(v45, 0);
                            if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
                            {
LABEL_590:
                              SortedAddressPairs = -1073741670;
                              goto LABEL_89;
                            }
                            v280 = L"input address list copy (IPNG)";
                          }
                          else
                          {
                            if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
                              goto LABEL_590;
                            v280 = L"input flat address list (IPNG)";
                          }
                          McTemplateK0z_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v42,
                            v280);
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
          v281 = **(_QWORD **)(v2 + 64);
          if ( (int)v281 > 3 )
            goto LABEL_266;
          InterfaceByIndex = IppFindInterfaceByIndex(v9, HIDWORD(v281));
          goto LABEL_595;
        }
        if ( *(_DWORD *)(v2 + 72) < 8u )
          goto LABEL_266;
        v122 = **(_QWORD **)(v2 + 64);
        if ( (int)v122 > 3 )
          goto LABEL_266;
        Interface = IppFindInterfaceByIndex(v9, HIDWORD(v122));
      }
      v10 = 0LL;
      v124 = (unsigned int *)Interface;
      if ( !Interface )
        goto LABEL_389;
      if ( *(_WORD *)(v3[5] + 4LL) == 257 )
      {
        v125 = (unsigned int *)v1[3];
        if ( !v125 || v125 == v124 )
        {
          SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v122);
          v126 = v124;
          if ( SortedAddressPairs < 0 )
          {
LABEL_233:
            IppDereferenceInterface(v126);
LABEL_234:
            v10 = 0LL;
            goto LABEL_26;
          }
          v127 = IppAddPromiscuousReference(v124, (unsigned __int8)v122, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
          v128 = (unsigned int *)v1[3];
          v10 = 0LL;
          SortedAddressPairs = v127;
          if ( v128 )
          {
            v129 = IppRemovePromiscuousReference(
                     v128,
                     *((unsigned __int8 *)v1 + 50),
                     *(_QWORD *)(v2 + 96),
                     *(_QWORD *)(v2 + 104));
            IppDereferenceInterface((PVOID)v1[3]);
            if ( v129 == 259 )
              SortedAddressPairs = 259;
            v10 = 0LL;
          }
          *((_BYTE *)v1 + 50) = v122;
          if ( (_BYTE)v122 )
          {
            v1[3] = (KSPIN_LOCK)v124;
            goto LABEL_26;
          }
          v1[3] = 0LL;
LABEL_232:
          v126 = v124;
          goto LABEL_233;
        }
      }
LABEL_603:
      IppDereferenceInterface(v124);
      SortedAddressPairs = -1073741811;
      goto LABEL_234;
    }
    switch ( v12 )
    {
      case 0x8800000A:
LABEL_111:
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_266;
        v67 = *(_DWORD *)(v2 + 72);
        if ( v67 )
        {
          v68 = *(unsigned __int8 **)(v2 + 64);
          if ( v67 < 4 )
            v69 = *v68;
          else
            v69 = *(_DWORD *)v68;
          v22 = Context;
          v21 = v288;
          LODWORD(v20) = v289;
          if ( v69 == -1 )
            v69 = 255;
          if ( v69 < 0x100 )
          {
            *((_WORD *)v1 + 20) = v69;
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
        LODWORD(v20) = v289;
        if ( !*(_DWORD *)(v289 + 24) )
        {
          InterfaceList = IppGetInterfaceList(v9, *(_QWORD *)(v2 + 80), *(unsigned int *)(v2 + 88), &v295);
          goto LABEL_152;
        }
        goto LABEL_565;
      case 0x8004747C:
        LODWORD(v20) = v289;
        if ( !*(_DWORD *)(v289 + 24) && *(_DWORD *)(v2 + 72) >= 0x10u )
        {
          v274 = *(_DWORD **)(v2 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v274 + 1, &v290);
          v10 = 0LL;
          SortedAddressPairs = InterfaceIndexFromSocketOption;
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_554;
          if ( v1 )
          {
            MulticastSessionState = IppFindMulticastSessionState(v1, v9, v274, (unsigned int)v290);
            v10 = 0LL;
          }
          else
          {
            MulticastSessionState = 0LL;
          }
          if ( MulticastSessionState )
          {
            v277 = *(_DWORD *)(MulticastSessionState + 48);
            v295 = 4 * v277 + 16;
            if ( *(_DWORD *)(v2 + 88) < v295 )
            {
              SortedAddressPairs = -1073741789;
              goto LABEL_27;
            }
            v278 = *(_DWORD **)(v2 + 80);
            *v278 = *v274;
            v278[1] = v274[1];
            v278[2] = *(_DWORD *)(MulticastSessionState + 24);
            v278[3] = v277;
            IppGetMulticastSessionStateSourceList(MulticastSessionState, v278 + 4);
            goto LABEL_153;
          }
        }
        goto LABEL_565;
      case 0x8004747D:
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_266;
        v269 = *(unsigned int *)(v2 + 72);
        LODWORD(v20) = v289;
        if ( (unsigned int)v269 >= 0x10 && !*(_DWORD *)(v289 + 24) )
        {
          v270 = *(_QWORD *)(v2 + 64);
          v271 = *(unsigned int *)(v270 + 12);
          if ( (unsigned int)v271 > 0x1FFFFFD )
          {
            SortedAddressPairs = -1073741670;
            goto LABEL_27;
          }
          if ( v269 >= 4 * v271 + 16 )
          {
            v272 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v270 + 4), &v290);
            v10 = 0LL;
            SortedAddressPairs = v272;
            if ( v272 >= 0 )
            {
              InterfaceList = IppProcessSetMulticastFilter(
                                v9,
                                (int)v1,
                                v273,
                                v290,
                                v270,
                                *(_DWORD *)(v270 + 8),
                                *(_DWORD *)(v270 + 12),
                                (void *)(v270 + 16),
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
      v244 = *(unsigned int **)(v2 + 64);
      if ( v1 )
      {
        v245 = 1LL;
        if ( *((_WORD *)v244 + 4) != 2 )
          v245 = 2LL;
        v246 = IppFindMulticastSessionState(v1, Context, &v244[v245 + 2], *v244);
        v10 = 0LL;
      }
      else
      {
        v246 = 0LL;
      }
      if ( !v246 )
        goto LABEL_266;
      v247 = *(_DWORD *)(v246 + 48);
      LODWORD(v300) = v247;
      v295 = (v247 << 7) + 144;
      if ( *(_DWORD *)(v2 + 88) < v295 )
        goto LABEL_479;
      v248 = *(_QWORD *)(v2 + 80);
      v249 = Size * v247;
      *(_DWORD *)v248 = *v244;
      *(_OWORD *)(v248 + 8) = *(_OWORD *)(v244 + 2);
      *(_OWORD *)(v248 + 24) = *(_OWORD *)(v244 + 6);
      *(_OWORD *)(v248 + 40) = *(_OWORD *)(v244 + 10);
      *(_OWORD *)(v248 + 56) = *(_OWORD *)(v244 + 14);
      *(_OWORD *)(v248 + 72) = *(_OWORD *)(v244 + 18);
      *(_OWORD *)(v248 + 88) = *(_OWORD *)(v244 + 22);
      *(_OWORD *)(v248 + 104) = *(_OWORD *)(v244 + 26);
      *(_OWORD *)(v248 + 120) = *(_OWORD *)(v244 + 30);
      v250 = *(_DWORD *)(v246 + 24);
      *(_DWORD *)(v248 + 140) = v247;
      *(_DWORD *)(v248 + 136) = v250;
      v251 = ExAllocatePoolWithTag((POOL_TYPE)512, v249, 0x676E7049u);
      v10 = 0LL;
      v312 = v251;
      if ( v251 )
      {
        IppGetMulticastSessionStateSourceList(v246, v251);
        v252 = 0;
        if ( (_DWORD)v300 )
        {
          v253 = (unsigned int)v300;
          v254 = v248 + 144;
          v255 = (char *)v312;
          v256 = Size;
          do
          {
            v257 = v256 * v252;
            v258 = *(_WORD *)(*(_QWORD *)(v289 + 16) + 4LL);
            memset((void *)(v254 + 2), 0, 0x7EuLL);
            *(_WORD *)v254 = v258;
            if ( v258 == 2 )
              *(_DWORD *)(v254 + 4) = *(_DWORD *)&v255[v257];
            else
              *(_OWORD *)(v254 + 8) = *(_OWORD *)&v255[v257];
            ++v252;
            v254 += 128LL;
          }
          while ( v252 < v253 );
          SortedAddressPairs = (int)v296;
          v2 = v311;
          v1 = v303;
        }
        ExFreePoolWithTag(v312, 0);
        goto LABEL_234;
      }
      if ( dword_1C01FFDA4 != 1 )
        goto LABEL_404;
LABEL_523:
      if ( (byte_1C0207DE3 & 8) == 0 )
        goto LABEL_404;
      v212 = L"session state source list (IPNG)";
      goto LABEL_403;
    }
    if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
      goto LABEL_266;
    v259 = *(unsigned int *)(v2 + 72);
    if ( (unsigned int)v259 < 0x90 )
      goto LABEL_266;
    v260 = *(_QWORD *)(v2 + 64);
    v261 = *(_DWORD *)(v260 + 140);
    if ( v261 > 0x1FFFFFD )
      goto LABEL_404;
    if ( v259 < ((unsigned __int64)v261 << 7) + 144 )
      goto LABEL_266;
    if ( v261 )
    {
      v262 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6 * v261, 0x676E7049u);
      v10 = 0LL;
      v263 = v262;
      if ( !v262 )
      {
        if ( dword_1C01FFDA4 != 1 )
          goto LABEL_404;
        goto LABEL_523;
      }
      v261 = *(_DWORD *)(v260 + 140);
    }
    else
    {
      v263 = 0LL;
    }
    v264 = 0;
    v265 = 4LL;
    if ( v261 )
    {
      do
      {
        v266 = 2LL;
        v267 = (_WORD *)(((unsigned __int64)v264 << 7) + v260 + 144);
        if ( *v267 != 2 )
          v266 = 4LL;
        memmove(&v263[Size * v264], &v267[v266], Size);
        v261 = *(_DWORD *)(v260 + 140);
        ++v264;
      }
      while ( v264 < v261 );
      v2 = v311;
    }
    if ( *(_WORD *)(v260 + 8) != 2 )
      v265 = 8LL;
    v22 = Context;
    v268 = IppProcessSetMulticastFilter(
             (int)Context,
             (int)v1,
             v13,
             *(_DWORD *)v260,
             v260 + 8 + v265,
             *(_DWORD *)(v260 + 136),
             v261,
             v263,
             *(_QWORD *)(v2 + 96),
             *(_QWORD *)(v2 + 104));
    v10 = 0LL;
    SortedAddressPairs = v268;
    if ( *(_DWORD *)(v260 + 140) )
    {
      ExFreePoolWithTag(v263, 0);
      v10 = 0LL;
    }
    goto LABEL_553;
  }
  if ( v12 > 0x3C )
  {
    v94 = v12 - 70;
    if ( !v94 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) == 6 )
        goto LABEL_247;
      v22 = Context;
      v21 = v288;
      LODWORD(v20) = v289;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFB | (**(_DWORD **)(v2 + 64) != 0 ? 4 : 0);
        goto LABEL_29;
      }
      goto LABEL_311;
    }
    v95 = v94 - 1;
    if ( !v95 )
    {
      if ( (*((_BYTE *)v1 + 45) & 8) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) )
      {
        v243 = **(_BYTE **)(v2 + 64);
        if ( v243 < 4u )
        {
          v21 = v288;
          if ( ((v243 - 1) & 0xFD) != 0 )
          {
            if ( v243 == 2 )
              *((_BYTE *)v1 + 44) &= ~4u;
            else
              *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (2 * *(_BYTE *)(v288[5] + 14LL))) & 4;
          }
          else
          {
            *((_BYTE *)v1 + 44) |= 4u;
          }
          LODWORD(v20) = v289;
          *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (16 * v243)) & 0x30;
          goto LABEL_28;
        }
        goto LABEL_247;
      }
      goto LABEL_253;
    }
    v96 = v95 - 3;
    if ( !v96 )
    {
      v235 = IoIs32bitProcess(0LL);
      v236 = *(_DWORD *)(v2 + 72);
      v10 = 0LL;
      if ( v235 )
      {
        if ( v236 < 4 )
          goto LABEL_479;
        v237 = (void *)**(unsigned int **)(v2 + 64);
      }
      else
      {
        if ( v236 < 8 )
          goto LABEL_479;
        v237 = **(void ***)(v2 + 64);
      }
      if ( v237 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        SortedAddressPairs = ObReferenceObjectByHandle(v237, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( SortedAddressPairs >= 0 )
        {
          v239 = Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v239[3]);
            v290 = IfIndex;
            if ( IfIndex && (v241 = IppFindInterfaceByIndex(v9, IfIndex)) != 0 )
            {
              KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
              while ( *((_DWORD *)v1 + 30) )
                ;
              v242 = (unsigned int *)v1[2];
              if ( v242 )
                IppDereferenceInterface(v242);
              v1[2] = v241;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v239 = Object;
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
          ObfDereferenceObject(v239);
        }
        KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
        v10 = 0LL;
        while ( *((_DWORD *)v1 + 30) )
          ;
        goto LABEL_26;
      }
      v238 = (unsigned int *)v1[2];
      if ( v238 )
      {
        IppDereferenceInterface(v238);
        v10 = 0LL;
        v1[2] = 0LL;
        goto LABEL_26;
      }
      goto LABEL_552;
    }
    v97 = v96 - 1;
    if ( !v97 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) != 17 )
        goto LABEL_247;
      v22 = Context;
      v21 = v288;
      LODWORD(v20) = v289;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_311;
      v98 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
      v99 = *((_BYTE *)v1 + 46) & 0xBF;
      goto LABEL_172;
    }
    if ( v97 != 1 )
      goto LABEL_462;
    v225 = *((_DWORD *)v1 + 27);
    LODWORD(v20) = v289;
    if ( *(_DWORD *)(v2 + 72) < 4u )
    {
      SortedAddressPairs = -1073741789;
      goto LABEL_471;
    }
    v226 = **(_DWORD **)(v2 + 64);
    if ( *(_DWORD *)(v289 + 24) )
    {
      if ( v226 >= 0x500 )
      {
LABEL_468:
        *((_DWORD *)v1 + 27) = v226;
        v227 = *(_DWORD **)(v2 + 8);
        if ( v227 && v226 < v227[23] )
        {
          v228 = *((_WORD *)v1 + 26) + *((_WORD *)v1 + 33);
          v229 = *(_WORD *)(*((_QWORD *)Context + 5) + 40LL);
          *(_BYTE *)(v2 + 129) = 1;
          v230 = v228 + v229;
          *(_DWORD *)(v2 + 132) = *((_DWORD *)v1 + 27) - v230;
          *(_DWORD *)(v2 + 144) = v228;
          *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v289 + 19676) - v230;
          *(_WORD *)(v2 + 140) = v230
                               + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 8LL) + 48LL) + 8LL);
        }
LABEL_471:
        if ( (unsigned int)dword_1C01FFDD0 <= 5 || !tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL) )
          goto LABEL_554;
        v319 = 1LL;
        v346 = &v319;
        v348 = &v320;
        v347 = 8LL;
        v320 = 0x2000000LL;
        v349 = 8LL;
        CurrentProcess = PsGetCurrentProcess();
        ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
        tlgCreate1Sz_char(&v350, ProcessImageFileName);
        v306 = v225;
        v21 = v288;
        v10 = 0LL;
        v351 = &v304;
        v305 = *(_DWORD *)(v289 + 24);
        v353 = &v305;
        v355 = &v306;
        v307 = *((_DWORD *)v1 + 27);
        v357 = &v307;
        v233 = v288[5];
        v352 = 4LL;
        v354 = 4LL;
        v356 = 4LL;
        v358 = 4LL;
        v304 = SortedAddressPairs;
        v234 = *(_WORD *)(v233 + 4);
        v359 = &v299;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        v340 = off_1C01FFDD8;
        v299 = v234;
        v360 = 2LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v341 = *(unsigned __int16 *)off_1C01FFDD8;
        v343 = &unk_1C01D0170;
        v342 = 2;
        v344 = 104;
        v345 = 1;
        LODWORD(v296) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FFDF8 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v90 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v340);
          p_EventDescriptor = &EventDescriptor;
          if ( !v90 )
          {
            EtwWriteTransfer(qword_1C01FFDF0, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v340);
            goto LABEL_164;
          }
          p_UserData = &v340;
          v91 = 10;
          goto LABEL_163;
        }
LABEL_591:
        v22 = Context;
        goto LABEL_29;
      }
      SortedAddressPairs = -1073741811;
    }
    else
    {
      SortedAddressPairs = v226 < 0x240 ? 0xC000000D : 0;
    }
    if ( SortedAddressPairs < 0 )
      goto LABEL_471;
    goto LABEL_468;
  }
  if ( v12 == 60 )
  {
    if ( *(_WORD *)(v3[5] + 4LL) == 6 )
      goto LABEL_247;
    v22 = Context;
    v21 = v288;
    LODWORD(v20) = v289;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_311;
    v98 = **(_DWORD **)(v2 + 64) != 0 ? 2 : 0;
    v99 = *((_BYTE *)v1 + 46) & 0xFD;
LABEL_172:
    *((_BYTE *)v1 + 46) = v99 | v98;
    goto LABEL_29;
  }
  if ( v12 > 0x18 )
  {
    if ( v12 > 0x29 )
    {
      v217 = v12 - 42;
      if ( !v217 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x88u )
          goto LABEL_253;
        v165 = *(unsigned int **)(v2 + 64);
        v166 = 1LL;
        if ( *((_WORD *)v165 + 4) != 2 )
          v166 = 2LL;
        v158 = IppProcessLeaveRequest(v9, v1, *v165, &v165[v166 + 2]);
        goto LABEL_326;
      }
      v218 = v217 - 1;
      if ( !v218 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v169 = *(int **)(v2 + 64);
        v170 = 4;
        v171 = 1LL;
        v172 = v169 + 34;
        v8 = *((_WORD *)v169 + 68) == 2;
        v173 = v169 + 2;
        v174 = *v169;
        if ( !v8 )
          v171 = 2LL;
        if ( *v173 != 2 )
          v170 = 8;
        v158 = IppProcessBlockSource(v9, (_DWORD)v1, v174, (int)v173 + v170, (__int64)&v172[v171]);
        goto LABEL_326;
      }
      v219 = v218 - 1;
      if ( !v219 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v159 = *(int **)(v2 + 64);
        v160 = 4;
        v161 = 1LL;
        v162 = v159 + 34;
        v8 = *((_WORD *)v159 + 68) == 2;
        v163 = v159 + 2;
        v164 = *v159;
        if ( !v8 )
          v161 = 2LL;
        if ( *v163 != 2 )
          v160 = 8;
        v158 = IppProcessUnblockSource(v9, (_DWORD)v1, v164, (int)v163 + v160, (__int64)&v162[v161]);
        goto LABEL_326;
      }
      v220 = v219 - 1;
      if ( !v220 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v186 = *(_QWORD *)(v2 + 64);
        v187 = 2LL;
        v188 = 4LL;
        v189 = (_WORD *)(v186 + 8);
        if ( *(_WORD *)(v186 + 136) != 2 )
          v188 = 8LL;
        v190 = v186 + 136 + v188;
        if ( *v189 != 2 )
          v187 = 4LL;
        v158 = IppProcessAddSource(
                 v9,
                 (_DWORD)v1,
                 v186,
                 *(_DWORD *)v186,
                 (__int64)&v189[v187],
                 v190,
                 *(_QWORD *)(v2 + 96),
                 *(_QWORD *)(v2 + 104));
        goto LABEL_326;
      }
      v221 = v220 - 1;
      if ( !v221 )
      {
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v177 = *(int **)(v2 + 64);
        v178 = 4;
        v179 = 1LL;
        v180 = v177 + 34;
        v8 = *((_WORD *)v177 + 68) == 2;
        v181 = v177 + 2;
        v182 = *v177;
        if ( !v8 )
          v179 = 2LL;
        if ( *v181 != 2 )
          v178 = 8;
        v158 = IppProcessDropSource(v9, (_DWORD)v1, v182, (int)v181 + v178, (__int64)&v180[v179]);
        goto LABEL_326;
      }
      v222 = v221 - 1;
      if ( v222 )
      {
        v223 = v222 - 3;
        if ( v223 )
        {
          if ( v223 == 1 )
          {
            if ( *(_WORD *)(v3[5] + 4LL) != 6 )
            {
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v224 = **(_DWORD **)(v2 + 64);
                if ( !v224 || (*((_BYTE *)v1 + 44) & 8) == 0 )
                {
                  *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xF7 | (v224 != 0 ? 8 : 0);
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
        v22 = Context;
        v21 = v288;
        LODWORD(v20) = v289;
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
        v22 = Context;
        v21 = v288;
        LODWORD(v20) = v289;
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          v193 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
          v194 = *((_BYTE *)v1 + 45) & 0x7F;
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
      v215 = *(_QWORD *)(v2 + 64);
      v216 = 4LL;
      if ( *(_WORD *)(v215 + 8) != 2 )
        v216 = 8LL;
      v158 = IppProcessJoinRequest(
               v9,
               (_DWORD)v1,
               16,
               *(_DWORD *)v215,
               v215 + 8 + v216,
               *(_QWORD *)(v2 + 96),
               *(_QWORD *)(v2 + 104));
      goto LABEL_326;
    }
    v106 = v12 - 25;
    if ( !v106 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) == 6 )
        goto LABEL_247;
      v22 = Context;
      v21 = v288;
      LODWORD(v20) = v289;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        v154 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
        v155 = *((_BYTE *)v1 + 44) & 0xBF;
        goto LABEL_308;
      }
      goto LABEL_311;
    }
    v107 = v106 - 3;
    if ( v107 )
    {
      v108 = v107 - 1;
      if ( v108 )
      {
        v109 = v108 - 1;
        if ( v109 )
        {
          v110 = v109 - 1;
          if ( !v110 )
          {
            if ( *(_DWORD *)(v2 + 72) < 4u )
              goto LABEL_253;
            v111 = *(unsigned int **)(v2 + 64);
            LODWORD(v20) = v289;
            v112 = *v111;
            v290 = v112;
            if ( (_DWORD)v112 )
            {
              if ( !*(_DWORD *)(v289 + 24) )
              {
                v113 = IppGetInterfaceIndexFromSocketOption(v9, v111, &v290);
                v10 = 0LL;
                SortedAddressPairs = v113;
                if ( v113 < 0 )
                  goto LABEL_554;
                v112 = (unsigned int)v290;
              }
              v114 = IppFindInterfaceByIndex(v9, v112);
              v10 = 0LL;
              v115 = (unsigned int *)v114;
              if ( !v114 )
                goto LABEL_256;
            }
            else
            {
              v115 = 0LL;
            }
            v116 = (unsigned int *)v1[2];
            if ( v116 )
            {
              IppDereferenceInterface(v116);
              v10 = 0LL;
            }
            v1[2] = (KSPIN_LOCK)v115;
            goto LABEL_27;
          }
          v191 = v110 - 1;
          if ( !v191 )
          {
            v195 = *(unsigned int *)(v2 + 72);
            v196 = 0;
            v294 = 0;
            if ( (_DWORD)v195 )
            {
              v197 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v195, 0x676E7049u);
              v145 = v197;
              if ( !v197 )
              {
                if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
                  goto LABEL_290;
                v150 = L"session state routing header (IPNG)";
LABEL_289:
                McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v149, v150);
LABEL_290:
                SortedAddressPairs = -1073741670;
                goto LABEL_234;
              }
              memmove(v197, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
              v20 = v289;
              v198 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v289 + 320))(
                       v145,
                       *(unsigned int *)(v2 + 72),
                       &v294,
                       (unsigned int **)v1 + 10);
              v10 = 0LL;
              SortedAddressPairs = v198;
              if ( v198 < 0 )
                goto LABEL_294;
              v196 = v294;
            }
            else
            {
              v20 = v289;
              v145 = 0LL;
            }
            v146 = *((_WORD *)v1 + 26) + v196 + *(_WORD *)(*(_QWORD *)(v9 + 40) + 40LL);
            if ( *(_WORD *)(v20 + 19676) > v146 )
            {
              v199 = (unsigned int *)v1[9];
              v1[9] = (KSPIN_LOCK)v145;
              *((_WORD *)v1 + 33) = v196;
              if ( !v199 )
                goto LABEL_296;
              v147 = v199;
LABEL_295:
              ExFreePoolWithTag(v147, 0);
              v10 = 0LL;
LABEL_296:
              v152 = *(_DWORD **)(v2 + 8);
              if ( v152 )
              {
                v153 = *((unsigned __int16 *)v1 + 26) + *((unsigned __int16 *)v1 + 33);
                *(_BYTE *)(v2 + 129) = 1;
                *(_DWORD *)(v2 + 144) = v153;
                *(_DWORD *)(v2 + 132) = v152[23] - v146;
                *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v20 + 19676) - v146;
                *(_WORD *)(v2 + 140) = v146
                                     + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v152 + 8LL) + 48LL) + 8LL);
              }
              *(_BYTE *)(v2 + 128) = 1;
              goto LABEL_27;
            }
            goto LABEL_293;
          }
          v192 = v191 - 6;
          if ( v192 )
          {
            if ( v192 != 2 )
              goto LABEL_462;
            LODWORD(v20) = v289;
            if ( *(_WORD *)(v3[5] + 4LL) == 6 )
            {
              SortedAddressPairs = -1073741811;
              goto LABEL_27;
            }
            v22 = Context;
            v21 = v288;
            if ( *(_DWORD *)(v2 + 72) >= 4u )
            {
              v193 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
              v194 = *((_BYTE *)v1 + 45) & 0xBF;
LABEL_440:
              *((_BYTE *)v1 + 45) = v194 | v193;
              goto LABEL_29;
            }
          }
          else
          {
            if ( *(_WORD *)(v3[5] + 4LL) == 6 )
              goto LABEL_247;
            v22 = Context;
            v21 = v288;
            LODWORD(v20) = v289;
            if ( *(_DWORD *)(v2 + 72) >= 4u )
            {
              *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0xFB | (**(_DWORD **)(v2 + 64) != 0 ? 4 : 0);
              goto LABEL_29;
            }
          }
          goto LABEL_311;
        }
        v200 = (int *)*v1;
        if ( !*v1 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 4u )
          goto LABEL_253;
        v201 = 0;
        v202 = *v200;
        v203 = **(_DWORD **)(v2 + 64);
        v290 = v203;
        if ( v202 )
        {
          while ( v200[v201 + 1] != v203 )
          {
            if ( ++v201 == v202 )
              goto LABEL_389;
          }
          *v200 = v202 - 1;
          memmove((void *)(*v1 + 4 + 4LL * v201), (const void *)(*v1 + 8 + 4LL * v201), 4LL * (v202 - v201 - 1));
          goto LABEL_234;
        }
LABEL_389:
        SortedAddressPairs = -1073741275;
        goto LABEL_26;
      }
      if ( !*v1 )
        goto LABEL_247;
      v22 = Context;
      if ( *(_DWORD *)(v2 + 72) < 4u )
      {
        v21 = v288;
        LODWORD(v20) = v289;
        goto LABEL_311;
      }
      v290 = **(_DWORD **)(v2 + 64);
      v204 = v290;
      v205 = (void *)IppFindInterfaceByIndex(Context, (unsigned int)v290);
      v10 = 0LL;
      if ( !v205 )
      {
        SortedAddressPairs = -1073741275;
LABEL_553:
        LODWORD(v20) = v289;
LABEL_555:
        v21 = v288;
        goto LABEL_29;
      }
      IppDereferenceInterface(v205);
      v10 = 0LL;
      v206 = 0;
      v207 = *(unsigned int *)*v1;
      if ( (_DWORD)v207 )
      {
        while ( *(_DWORD *)(*v1 + 4LL * v206 + 4) != v290 )
        {
          if ( ++v206 == (_DWORD)v207 )
            goto LABEL_398;
        }
        goto LABEL_26;
      }
LABEL_398:
      v208 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v207 + 8, 0x676E7049u);
      v10 = 0LL;
      v209 = v208;
      if ( v208 )
      {
        v210 = v207 + 1;
        v211 = v207;
        *v209 = v210;
        memmove(v209 + 1, (const void *)(*v1 + 4), v211 * 4);
        v209[v211 + 1] = v204;
        ExFreePoolWithTag((PVOID)*v1, 0);
        v10 = 0LL;
        *v1 = (KSPIN_LOCK)v209;
LABEL_405:
        SortedAddressPairs = 0;
        goto LABEL_26;
      }
    }
    else
    {
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_253;
      v213 = (PVOID)*v1;
      if ( !**(_DWORD **)(v2 + 64) )
      {
        if ( v213 )
        {
          ExFreePoolWithTag(v213, 0);
          v10 = 0LL;
          *v1 = 0LL;
        }
        goto LABEL_405;
      }
      if ( v213 )
        goto LABEL_26;
      v214 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
      v10 = 0LL;
      if ( v214 )
      {
        *v214 = 0;
        *v1 = (KSPIN_LOCK)v214;
        goto LABEL_26;
      }
    }
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    {
      v212 = L"session state interface list (IPNG)";
LABEL_403:
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, v212);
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
    v22 = Context;
    v21 = v288;
    LODWORD(v20) = v289;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
    {
      v154 = **(_DWORD **)(v2 + 64) != 0 ? 0x20 : 0;
      v155 = *((_BYTE *)v1 + 44) & 0xDF;
      goto LABEL_308;
    }
    goto LABEL_311;
  }
  if ( v12 > 0xE )
  {
    v14 = v12 - 15;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( !v18 )
            {
              if ( *(_WORD *)(v3[5] + 4LL) != 6 )
              {
                if ( *(_DWORD *)(v2 + 72) >= 4u )
                {
                  v19 = **(_DWORD **)(v2 + 64);
                  if ( !v19 || (*((_BYTE *)v1 + 46) & 8) == 0 )
                  {
                    *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xF7 | (v19 != 0 ? 8 : 0);
LABEL_26:
                    LODWORD(v20) = v289;
LABEL_27:
                    v21 = v288;
LABEL_28:
                    v22 = Context;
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
              LODWORD(v20) = v289;
              goto LABEL_27;
            }
            v118 = v18 - 2;
            if ( v118 )
            {
              v119 = v118 - 1;
              if ( v119 )
              {
                if ( v119 == 1 )
                {
                  if ( *(_DWORD *)(v2 + 72) >= 4u )
                  {
                    v120 = **(_DWORD **)(v2 + 64);
                    if ( v120 <= 0x1E )
                    {
                      v121 = 1074791424;
                      if ( _bittest(&v121, v120) )
                        goto LABEL_217;
                    }
                    if ( v120 == -1 )
                    {
                      LOBYTE(v120) = 10;
LABEL_217:
                      *((_BYTE *)v1 + 48) = v120;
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
              v22 = Context;
              v21 = v288;
              LODWORD(v20) = v289;
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v154 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
                v155 = *((_BYTE *)v1 + 44) & 0x7F;
LABEL_308:
                *((_BYTE *)v1 + 44) = v155 | v154;
                goto LABEL_29;
              }
            }
            else
            {
              if ( *(_WORD *)(v3[5] + 4LL) == 6 )
                goto LABEL_247;
              v22 = Context;
              v21 = v288;
              LODWORD(v20) = v289;
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v154 = **(_DWORD **)(v2 + 64) != 0 ? 0x10 : 0;
                v155 = *((_BYTE *)v1 + 44) & 0xEF;
                goto LABEL_308;
              }
            }
            goto LABEL_311;
          }
          if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 || v11 )
            goto LABEL_247;
          if ( *(_DWORD *)(v2 + 72) < 0xCu )
            goto LABEL_253;
          v156 = *(_QWORD *)(v2 + 64);
          v157 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v156 + 8), &v290);
          v10 = 0LL;
          SortedAddressPairs = v157;
          if ( v157 >= 0 )
          {
            v158 = IppProcessUnblockSource(v9, (_DWORD)v1, v290, v156, v156 + 4);
LABEL_326:
            SortedAddressPairs = v158;
            goto LABEL_234;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 || v11 )
            goto LABEL_247;
          if ( *(_DWORD *)(v2 + 72) < 0xCu )
            goto LABEL_253;
          v167 = *(_QWORD *)(v2 + 64);
          v168 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v167 + 8), &v290);
          v10 = 0LL;
          SortedAddressPairs = v168;
          if ( v168 >= 0 )
          {
            v158 = IppProcessBlockSource(v9, (_DWORD)v1, v290, v167, v167 + 4);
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
        v175 = *(_QWORD *)(v2 + 64);
        v176 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v175 + 8), &v290);
        v10 = 0LL;
        SortedAddressPairs = v176;
        if ( v176 >= 0 )
        {
          v158 = IppProcessDropSource(v9, (_DWORD)v1, v290, v175, v175 + 4);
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
      v183 = *(_QWORD *)(v2 + 64);
      v184 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v183 + 8), &v290);
      v10 = 0LL;
      SortedAddressPairs = v184;
      if ( v184 >= 0 )
      {
        v158 = IppProcessAddSource(
                 v9,
                 (_DWORD)v1,
                 v185,
                 v290,
                 v183,
                 v183 + 4,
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
    v81 = *(_DWORD *)(v2 + 72);
    if ( !v81 )
      goto LABEL_253;
    v82 = *(unsigned __int8 **)(v2 + 64);
    if ( v81 < 4 )
      v83 = *v82;
    else
      v83 = *(_DWORD *)v82;
    v84 = v83 != 0;
    v85 = *((_BYTE *)v1 + 44);
    *((_BYTE *)v1 + 45) |= 8u;
    *((_BYTE *)v1 + 44) = v85 & 0xFB | (v84 ? 4 : 0);
    if ( (unsigned int)dword_1C01FFDD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL) )
    {
      v317 = 1LL;
      v329 = &v317;
      v331 = &v318;
      v330 = 8LL;
      v318 = 0x2000000LL;
      v332 = 8LL;
      v86 = PsGetCurrentProcess();
      v87 = PsGetProcessImageFileName(v86);
      tlgCreate1Sz_char(&v333, v87);
      v21 = v288;
      LODWORD(v20) = v289;
      v10 = 0LL;
      v334 = &v309;
      v88 = *(_DWORD *)(v289 + 24);
      LOBYTE(v291) = (*((_BYTE *)v1 + 44) & 4) != 0;
      v336 = &v291;
      v89 = v288[5];
      v309 = v88;
      v335 = 4LL;
      v337 = 1LL;
      LOWORD(v88) = *(_WORD *)(v89 + 4);
      p_Size_4 = &Size_4;
      *(_DWORD *)&v315.Level = 5;
      v315.Keyword = 0x400000000000LL;
      UserData = off_1C01FFDD8;
      Size_4 = v88;
      v339 = 2LL;
      *(_DWORD *)&v315.Id = 184549376;
      v324 = *(unsigned __int16 *)off_1C01FFDD8;
      v326 = &unk_1C01D010A;
      v325 = 2;
      v327 = 90;
      v328 = 1;
      LODWORD(v296) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FFDF8 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v90 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
        p_EventDescriptor = &v315;
        if ( !v90 )
        {
          EtwWriteTransfer(qword_1C01FFDF0, &v315, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          goto LABEL_164;
        }
        p_UserData = &UserData;
        LOBYTE(v91) = 8;
LABEL_163:
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C01FFDD0,
          (_DWORD)p_EventDescriptor,
          v91,
          (_DWORD)p_UserData,
          v90);
LABEL_164:
        v10 = 0LL;
        goto LABEL_28;
      }
      goto LABEL_591;
    }
LABEL_552:
    v22 = Context;
    goto LABEL_553;
  }
  v61 = v12 - 1;
  if ( !v61 )
  {
    v142 = *(unsigned int *)(v2 + 72);
    v143 = 0;
    v292 = 0;
    v144 = 0;
    LOWORD(v293) = 0;
    if ( !(_DWORD)v142 )
    {
      v20 = v289;
      v145 = 0LL;
LABEL_282:
      v146 = v143 + *((_WORD *)v1 + 33) + *(_WORD *)(*(_QWORD *)(v9 + 40) + 40LL);
      if ( *(_WORD *)(v20 + 19676) > v146 )
      {
        v147 = (unsigned int *)v1[7];
        v1[7] = (KSPIN_LOCK)v145;
        *((_WORD *)v1 + 26) = v143;
        *((_WORD *)v1 + 32) = v144;
        if ( !v147 )
          goto LABEL_296;
        goto LABEL_295;
      }
LABEL_293:
      SortedAddressPairs = -1073741811;
      goto LABEL_294;
    }
    v148 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v142, 0x676E7049u);
    v145 = v148;
    if ( v148 )
    {
      memmove(v148, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
      v20 = v289;
      v151 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, __int16 *, unsigned int **))(v289 + 224))(
               v145,
               *(unsigned int *)(v2 + 72),
               &v293,
               &v292,
               (unsigned int **)v1 + 10);
      v10 = 0LL;
      SortedAddressPairs = v151;
      if ( v151 < 0 )
      {
LABEL_294:
        ExFreePoolWithTag(v145, 0);
        goto LABEL_153;
      }
      v143 = v292;
      v144 = v293;
      goto LABEL_282;
    }
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      goto LABEL_290;
    v150 = L"session state hop by hop options (IPNG)";
    goto LABEL_289;
  }
  v62 = v61 - 1;
  if ( v62 )
  {
    v63 = v62 - 1;
    if ( !v63 )
    {
      v138 = *(_DWORD *)(v2 + 72);
      if ( !v138 )
        goto LABEL_253;
      v139 = *(unsigned __int8 **)(v2 + 64);
      if ( v138 >= 4 )
        v140 = *(_DWORD *)v139;
      else
        v140 = *v139;
      v22 = Context;
      v21 = v288;
      LODWORD(v20) = v289;
      if ( v140 < 0x100 )
      {
        *((_BYTE *)v1 + 49) = v140;
        goto LABEL_29;
      }
      goto LABEL_273;
    }
    v64 = v63 - 1;
    if ( v64 )
    {
      v65 = v64 - 5;
      if ( v65 )
      {
        v66 = v65 - 1;
        if ( !v66 )
          goto LABEL_111;
        v77 = v66 - 1;
        if ( v77 )
        {
          v78 = v77 - 1;
          if ( v78 )
          {
            if ( v78 != 1 )
              goto LABEL_462;
            LODWORD(v20) = v289;
            if ( (*(_BYTE *)(v3[5] + 14LL) & 1) == 0 )
            {
              v130 = *(_DWORD *)(v2 + 72);
              if ( *(_DWORD *)(v289 + 24) )
              {
                if ( v130 < 0x14 )
                  goto LABEL_249;
                v134 = *(_QWORD *)(v2 + 64);
                v133 = *(unsigned int *)(v134 + 16);
              }
              else
              {
                if ( v130 < 8 )
                  goto LABEL_249;
                v131 = *(_QWORD *)(v2 + 64);
                v132 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v131 + 4), &v290);
                v10 = 0LL;
                SortedAddressPairs = v132;
                if ( v132 < 0 )
                  goto LABEL_554;
                v133 = (unsigned int)v290;
                v134 = v131;
              }
              InterfaceList = IppProcessLeaveRequest(v9, v1, v133, v134);
              goto LABEL_152;
            }
          }
          else
          {
            LODWORD(v20) = v289;
            if ( (*(_BYTE *)(v3[5] + 14LL) & 1) == 0 )
            {
              v79 = *(_DWORD *)(v2 + 72);
              if ( *(_DWORD *)(v289 + 24) )
              {
                if ( v79 >= 0x14 )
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
              if ( v79 < 8 )
                goto LABEL_249;
              v100 = *(_QWORD *)(v2 + 64);
              v101 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v100 + 4), &v290);
              v10 = 0LL;
              SortedAddressPairs = v101;
              if ( v101 >= 0 )
              {
                InterfaceList = IppProcessJoinRequest(
                                  v9,
                                  (_DWORD)v1,
                                  v102,
                                  v290,
                                  v100,
                                  *(_QWORD *)(v2 + 96),
                                  *(_QWORD *)(v2 + 104));
                goto LABEL_152;
              }
LABEL_554:
              v22 = Context;
              goto LABEL_555;
            }
          }
          SortedAddressPairs = -1073741811;
          goto LABEL_27;
        }
LABEL_184:
        if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
          goto LABEL_266;
        v103 = *(_DWORD *)(v2 + 72);
        if ( v103 )
        {
          v104 = *(_BYTE **)(v2 + 64);
          if ( v103 < 4 )
            v105 = *((_BYTE *)v1 + 44) ^ (*((_BYTE *)v1 + 44) ^ (2 * *v104)) & 2;
          else
            v105 = *((_BYTE *)v1 + 44) & 0xFD | (*(_DWORD *)v104 != 0 ? 2 : 0);
          LODWORD(v20) = v289;
          *((_BYTE *)v1 + 44) = v105;
          goto LABEL_27;
        }
        goto LABEL_479;
      }
      if ( (*(_BYTE *)(v3[5] + 14LL) & 1) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_253;
      v71 = *(int **)(v2 + 64);
      LODWORD(v20) = v289;
      v290 = *v71;
      if ( !v290 )
      {
        v74 = 0LL;
        goto LABEL_140;
      }
      if ( !*(_DWORD *)(v289 + 24) )
      {
        v76 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)v71, &v290);
        v10 = 0LL;
        SortedAddressPairs = v76;
        if ( v76 < 0 )
          goto LABEL_554;
      }
      v72 = KfRaiseIrql(2u);
      memset(&v322, 0, sizeof(v322));
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v9 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 144), &v322);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v322);
      }
      v73 = *(_QWORD **)(v9 + 160);
      if ( v73 == (_QWORD *)(v9 + 160) )
      {
LABEL_255:
        v74 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v74 = (volatile signed __int32 *)(v73 - 22);
          if ( *((_DWORD *)v73 - 42) == v290 )
            break;
          v73 = (_QWORD *)*v73;
          if ( v73 == (_QWORD *)(v9 + 160) )
            goto LABEL_255;
        }
        _InterlockedIncrement(v74 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 152));
      KeLowerIrql(v72);
      v10 = 0LL;
      if ( v74 )
      {
LABEL_140:
        v75 = (unsigned int *)v1[1];
        if ( v75 )
        {
          IppDereferenceInterface(v75);
          v10 = 0LL;
        }
        v1[1] = (KSPIN_LOCK)v74;
        *((_DWORD *)v1 + 26) = **(_DWORD **)(v2 + 64);
        goto LABEL_27;
      }
LABEL_256:
      SortedAddressPairs = -1073741275;
      goto LABEL_27;
    }
    v135 = *(_DWORD *)(v2 + 72);
    if ( !v135 )
      goto LABEL_253;
    v136 = *(unsigned __int8 **)(v2 + 64);
    if ( v135 >= 4 )
      v137 = *(_DWORD *)v136;
    else
      v137 = *v136;
    if ( v137 == -1 )
      v137 = 255;
    if ( v137 >= 0x100 )
      goto LABEL_266;
    v22 = Context;
    v21 = v288;
    LODWORD(v20) = v289;
    if ( *((_WORD *)v1 + 21) != (_WORD)v137 )
    {
      *((_WORD *)v1 + 21) = v137;
      *(_BYTE *)(v2 + 128) = 1;
    }
  }
  else
  {
    v141 = *(_WORD *)(v3[5] + 4LL);
    if ( v141 == 6 || v141 == 17 )
    {
      LODWORD(v20) = v289;
      SortedAddressPairs = -1073741811;
      goto LABEL_27;
    }
    v22 = Context;
    v21 = v288;
    LODWORD(v20) = v289;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
      *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xFE | (**(_DWORD **)(v2 + 64) != 0);
    else
      SortedAddressPairs = -1073741789;
  }
LABEL_29:
  v23 = *(_WORD *)(v21[5] + 4LL);
  if ( v23 == 6 )
  {
    if ( (unsigned int *)v1[7] != v10 || (unsigned int *)v1[9] != v10 )
      goto LABEL_205;
    v70 = (char)v10;
    v25 = *((_BYTE *)v1 + 45);
    if ( (v25 & 3) == 0 )
      v70 = (*((_BYTE *)v1 + 44) & 1) == 0;
    if ( !v70 )
      goto LABEL_205;
    if ( *((_WORD *)v1 + 21) != (_WORD)v10 )
    {
LABEL_38:
      v26 = 16;
      goto LABEL_39;
    }
  }
  if ( v23 == 17 && (unsigned int *)v1[2] == v10 )
  {
    v24 = (char)v10;
    v25 = *((_BYTE *)v1 + 45);
    if ( (v25 & 2) == 0 )
      v24 = (*((_BYTE *)v1 + 44) & 1) == 0;
    if ( v24 && (unsigned int *)v1[7] == v10 && (unsigned int *)v1[9] == v10 && *((_WORD *)v1 + 21) != (_WORD)v10 )
      goto LABEL_38;
  }
LABEL_205:
  v25 = *((_BYTE *)v1 + 45);
  v26 = (char)v10;
LABEL_39:
  v27 = v26 | v25 & 0xEF;
  *((_BYTE *)v1 + 45) = v27;
  if ( *(_WORD *)(v21[5] + 4LL) != 17
    || (unsigned int *)v1[3] != v10
    || (unsigned int *)v1[4] != v10
    || (unsigned int *)v1[7] != v10
    || (unsigned int *)v1[9] != v10 )
  {
    goto LABEL_119;
  }
  v28 = (char)v10;
  if ( (v27 & 2) == 0 )
    v28 = (*((_BYTE *)v1 + 44) & 1) == 0;
  if ( !v28 || (v29 = 32, *((_WORD *)v1 + 20) == (_WORD)v10) )
LABEL_119:
    v29 = (char)v10;
  v30 = *((_BYTE *)v1 + 46);
  v31 = v29 | v27 & 0xDF;
  *((_BYTE *)v1 + 45) = v31;
  if ( *(_WORD *)(v21[5] + 4LL) != 17 )
    goto LABEL_120;
  v32 = (char)v10;
  if ( (v30 & 6) == 0 )
    v32 = ~(*((_BYTE *)v1 + 44) >> 4) & ((v31 & 0x44) == 0);
  if ( v32 )
    v33 = 0x80;
  else
LABEL_120:
    v33 = (char)v10;
  *((_BYTE *)v1 + 46) = v33 | v30 & 0x7F;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v20, (_DWORD)v1, 0, 0, v2 + 112);
  LOBYTE(v34) = 1;
  IppGetAncillaryDataLength(v20, (_DWORD)v1, 0, v34, v2 + 116);
  *(_DWORD *)(v2 + 88) = v295;
  if ( *((int *)v22 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v22 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v22 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v22);
  if ( SortedAddressPairs < 0 )
    goto LABEL_207;
  return (unsigned int)SortedAddressPairs;
}
