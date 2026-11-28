/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C00255D0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C002554C (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAncillaryDataLength @ 0x1C0026500 (IppGetAncillaryDataLength.c)
 *     IppCreateSortedAddressPairs @ 0x1C0026604 (IppCreateSortedAddressPairs.c)
 *     IppFlattenAddressList @ 0x1C00278D0 (IppFlattenAddressList.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C002A420 (IppFindInterfaceByIndex.c)
 *     IppAddPromiscuousReference @ 0x1C0081DA8 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0081E30 (IppRemovePromiscuousReference.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00899F4 (WfpAleAuthorizePromiscuousMode.c)
 *     IppProcessJoinRequest @ 0x1C008DD78 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C008E384 (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C008E460 (IppGetMulticastSessionStateSourceList.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00926E0 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C0092AB4 (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C009975C (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BB0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146AB0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppAddAllMulticastReference @ 0x1C0150A34 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C0152824 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0153B0C (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C0160A60 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C0160C10 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0160D58 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0160E48 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0160F28 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0160FF0 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C016113C (IppProcessUnblockSource.c)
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
  __int64 v87; // rax
  __int64 v88; // rax
  int v89; // ecx
  __int64 v90; // rax
  char v91; // al
  int v92; // r8d
  EVENT_DESCRIPTOR *p_EventDescriptor; // rdx
  void **p_UserData; // r9
  unsigned int v95; // eax
  unsigned int v96; // eax
  unsigned int v97; // eax
  unsigned int v98; // eax
  char v99; // dl
  char v100; // al
  __int64 v101; // rbx
  int v102; // eax
  int v103; // r8d
  unsigned int v104; // eax
  _BYTE *v105; // rcx
  char v106; // cl
  unsigned int v107; // eax
  unsigned int v108; // eax
  unsigned int v109; // eax
  unsigned int v110; // eax
  unsigned int v111; // eax
  unsigned int *v112; // rax
  __int64 v113; // rdx
  int v114; // eax
  __int64 v115; // rax
  unsigned int *v116; // rbx
  unsigned int *v117; // rcx
  int v118; // r9d
  unsigned int v119; // eax
  unsigned int v120; // eax
  unsigned int v121; // ecx
  int v122; // eax
  unsigned __int64 v123; // rbx
  __int64 Interface; // rax
  unsigned int *v125; // r12
  unsigned int *v126; // rax
  unsigned int *v127; // rcx
  NTSTATUS v128; // eax
  unsigned int *v129; // rcx
  int v130; // edi
  unsigned int v131; // eax
  __int64 v132; // rbx
  int v133; // eax
  __int64 v134; // r8
  __int64 v135; // r9
  unsigned int v136; // eax
  unsigned __int8 *v137; // rcx
  unsigned int v138; // eax
  unsigned int v139; // eax
  unsigned __int8 *v140; // rcx
  unsigned int v141; // eax
  __int16 v142; // cx
  SIZE_T v143; // rax
  __int16 v144; // dx
  __int16 v145; // r8
  unsigned int *v146; // rbx
  unsigned __int16 v147; // di
  unsigned int *v148; // rcx
  unsigned int *v149; // rax
  __int64 v150; // r8
  const wchar_t *v151; // r9
  int v152; // eax
  _DWORD *v153; // rdx
  int v154; // ecx
  char v155; // dl
  char v156; // al
  __int64 v157; // rbx
  int v158; // eax
  NTSTATUS v159; // eax
  int *v160; // r8
  int v161; // edi
  __int64 v162; // rcx
  int *v163; // rax
  _WORD *v164; // rdx
  int v165; // r8d
  unsigned int *v166; // rcx
  __int64 v167; // r9
  __int64 v168; // rbx
  int v169; // eax
  int *v170; // r8
  int v171; // edi
  __int64 v172; // rcx
  int *v173; // rax
  _WORD *v174; // rdx
  int v175; // r8d
  __int64 v176; // rbx
  int v177; // eax
  int *v178; // r8
  int v179; // edi
  __int64 v180; // rcx
  int *v181; // rax
  _WORD *v182; // rdx
  int v183; // r8d
  __int64 v184; // rbx
  int v185; // eax
  int v186; // r8d
  __int64 v187; // r8
  __int64 v188; // rdi
  __int64 v189; // rdx
  _WORD *v190; // rcx
  __int64 v191; // rdx
  unsigned int v192; // eax
  unsigned int v193; // eax
  char v194; // dl
  char v195; // al
  SIZE_T v196; // rax
  __int16 v197; // cx
  unsigned int *v198; // rax
  int v199; // eax
  unsigned int *v200; // rax
  int *v201; // r8
  unsigned int v202; // edx
  int v203; // ecx
  int v204; // r10d
  int v205; // r12d
  void *v206; // rax
  unsigned int v207; // ecx
  size_t v208; // rbx
  _DWORD *v209; // rax
  _DWORD *v210; // rsi
  int v211; // eax
  size_t v212; // rbx
  const wchar_t *v213; // r9
  PVOID v214; // rcx
  _DWORD *v215; // rax
  __int64 v216; // rcx
  __int64 v217; // rdi
  unsigned int v218; // eax
  unsigned int v219; // eax
  unsigned int v220; // eax
  unsigned int v221; // eax
  unsigned int v222; // eax
  unsigned int v223; // eax
  unsigned int v224; // eax
  int v225; // ecx
  int v226; // r12d
  unsigned int v227; // ecx
  _DWORD *v228; // r9
  unsigned __int16 v229; // dx
  __int16 v230; // r8
  unsigned __int16 v231; // r8
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v234; // rax
  __int16 v235; // cx
  BOOLEAN v236; // al
  unsigned int v237; // ecx
  void *v238; // rbx
  unsigned int *v239; // rcx
  _QWORD *v240; // rbx
  unsigned int IfIndex; // eax
  __int64 v242; // r8
  __int64 v243; // r9
  __int64 v244; // rdi
  unsigned int *v245; // rcx
  unsigned __int8 v246; // dl
  unsigned int *v247; // r12
  __int64 v248; // r8
  __int64 v249; // rdi
  int v250; // ecx
  __int64 v251; // r13
  SIZE_T v252; // rdx
  int v253; // eax
  PVOID v254; // rax
  unsigned int v255; // r12d
  unsigned int v256; // r15d
  __int64 v257; // rdi
  char *v258; // r14
  unsigned int v259; // esi
  __int64 v260; // r13
  __int16 v261; // bx
  unsigned __int64 v262; // rax
  __int64 v263; // r12
  unsigned int v264; // edx
  char *v265; // rax
  char *v266; // r13
  unsigned int v267; // esi
  __int64 v268; // rdi
  __int64 v269; // rdx
  _WORD *v270; // rcx
  NTSTATUS v271; // eax
  unsigned __int64 v272; // rdx
  __int64 v273; // rbx
  __int64 v274; // rax
  int v275; // eax
  int v276; // r8d
  _DWORD *v277; // rbx
  int InterfaceIndexFromSocketOption; // eax
  __int64 MulticastSessionState; // rcx
  int v280; // r8d
  _DWORD *v281; // rdx
  PVOID v282; // rcx
  const wchar_t *v283; // r9
  unsigned __int64 v284; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int *v286; // rax
  NTSTATUS v287; // eax
  unsigned int *v288; // rcx
  int v289; // edi
  volatile signed __int32 *Context; // [rsp+58h] [rbp-B0h]
  _QWORD *v291; // [rsp+60h] [rbp-A8h]
  __int64 v292; // [rsp+68h] [rbp-A0h]
  int v293; // [rsp+70h] [rbp-98h] BYREF
  __int16 v294; // [rsp+74h] [rbp-94h] BYREF
  __int16 v295[2]; // [rsp+78h] [rbp-90h] BYREF
  int v296; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v297[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v298; // [rsp+84h] [rbp-84h] BYREF
  _DWORD *v299; // [rsp+88h] [rbp-80h]
  unsigned int Size; // [rsp+90h] [rbp-78h]
  __int16 Size_4; // [rsp+94h] [rbp-74h] BYREF
  __int16 v302; // [rsp+98h] [rbp-70h] BYREF
  PVOID v303; // [rsp+A0h] [rbp-68h]
  unsigned int v304; // [rsp+A8h] [rbp-60h] BYREF
  int v305; // [rsp+ACh] [rbp-5Ch] BYREF
  KSPIN_LOCK *v306; // [rsp+B0h] [rbp-58h]
  NTSTATUS v307; // [rsp+B8h] [rbp-50h] BYREF
  int v308; // [rsp+BCh] [rbp-4Ch] BYREF
  int v309; // [rsp+C0h] [rbp-48h] BYREF
  int v310; // [rsp+C4h] [rbp-44h] BYREF
  PVOID Object; // [rsp+C8h] [rbp-40h] BYREF
  int v312; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v314; // [rsp+F0h] [rbp-18h]
  PVOID v315; // [rsp+F8h] [rbp-10h]
  PVOID P; // [rsp+100h] [rbp-8h] BYREF
  PVOID v317; // [rsp+108h] [rbp+0h] BYREF
  EVENT_DESCRIPTOR v318; // [rsp+110h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp+18h] BYREF
  __int64 v320; // [rsp+130h] [rbp+28h] BYREF
  __int64 v321; // [rsp+138h] [rbp+30h] BYREF
  __int64 v322; // [rsp+140h] [rbp+38h] BYREF
  __int64 v323; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v324; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v325; // [rsp+168h] [rbp+60h] BYREF
  void *UserData; // [rsp+188h] [rbp+80h] BYREF
  int v327; // [rsp+190h] [rbp+88h]
  int v328; // [rsp+194h] [rbp+8Ch]
  void *v329; // [rsp+198h] [rbp+90h]
  int v330; // [rsp+1A0h] [rbp+98h]
  int v331; // [rsp+1A4h] [rbp+9Ch]
  __int64 *v332; // [rsp+1A8h] [rbp+A0h]
  __int64 v333; // [rsp+1B0h] [rbp+A8h]
  __int64 *v334; // [rsp+1B8h] [rbp+B0h]
  __int64 v335; // [rsp+1C0h] [rbp+B8h]
  char v336[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v337; // [rsp+1D8h] [rbp+D0h]
  __int64 v338; // [rsp+1E0h] [rbp+D8h]
  __int16 *v339; // [rsp+1E8h] [rbp+E0h]
  __int64 v340; // [rsp+1F0h] [rbp+E8h]
  __int16 *p_Size_4; // [rsp+1F8h] [rbp+F0h]
  __int64 v342; // [rsp+200h] [rbp+F8h]
  void *v343; // [rsp+208h] [rbp+100h] BYREF
  int v344; // [rsp+210h] [rbp+108h]
  int v345; // [rsp+214h] [rbp+10Ch]
  void *v346; // [rsp+218h] [rbp+110h]
  int v347; // [rsp+220h] [rbp+118h]
  int v348; // [rsp+224h] [rbp+11Ch]
  __int64 *v349; // [rsp+228h] [rbp+120h]
  __int64 v350; // [rsp+230h] [rbp+128h]
  __int64 *v351; // [rsp+238h] [rbp+130h]
  __int64 v352; // [rsp+240h] [rbp+138h]
  char v353[16]; // [rsp+248h] [rbp+140h] BYREF
  NTSTATUS *v354; // [rsp+258h] [rbp+150h]
  __int64 v355; // [rsp+260h] [rbp+158h]
  int *v356; // [rsp+268h] [rbp+160h]
  __int64 v357; // [rsp+270h] [rbp+168h]
  int *v358; // [rsp+278h] [rbp+170h]
  __int64 v359; // [rsp+280h] [rbp+178h]
  int *v360; // [rsp+288h] [rbp+180h]
  __int64 v361; // [rsp+290h] [rbp+188h]
  __int16 *v362; // [rsp+298h] [rbp+190h]
  __int64 v363; // [rsp+2A0h] [rbp+198h]

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = a1;
  v314 = a1;
  v306 = v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD **)a1;
  SortedAddressPairs = 0;
  v293 = 0;
  LODWORD(v299) = 0;
  v298 = 0;
  v5 = *v3;
  v291 = v3;
  v292 = *v3;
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
    memset(&v324, 0, sizeof(v324));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &v324);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v324);
    }
    v60 = (volatile signed __int32 **)(*(_QWORD *)(v5 + 17728)
                                     + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17724) - 1)));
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
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
    KeLowerIrql(v59);
    v6 = Size;
    v9 = (__int64)Context;
    v3 = v291;
  }
  if ( !v9 )
  {
    SortedAddressPairs = -1073741811;
LABEL_207:
    v118 = *(_DWORD *)(v2 + 56);
    if ( v118 == 65532 )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C4C & 2) != 0 )
        McTemplateK0qq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(unsigned int *)(v2 + 60),
          SortedAddressPairs);
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206C4C & 2) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v118,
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
        LOBYTE(v123) = **(_BYTE **)(v2 + 64);
        if ( (unsigned __int8)v123 > 3u )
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
          LOBYTE(v284) = **(_BYTE **)(v2 + 64);
          if ( (unsigned __int8)v284 > 3u )
            goto LABEL_266;
          InterfaceByIndex = IppGetInterface(v9, v2 + 32, 16LL, 128LL);
LABEL_595:
          v10 = 0LL;
          v125 = (unsigned int *)InterfaceByIndex;
          if ( !InterfaceByIndex )
            goto LABEL_389;
          if ( *(_WORD *)(v3[5] + 4LL) != 257 )
          {
            SortedAddressPairs = -1073741811;
            goto LABEL_232;
          }
          v286 = (unsigned int *)v1[4];
          if ( !v286 || v286 == v125 )
          {
            SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v284);
            v127 = v125;
            if ( SortedAddressPairs < 0 )
              goto LABEL_233;
            v287 = IppAddAllMulticastReference(v125, (unsigned __int8)v284, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
            v288 = (unsigned int *)v1[4];
            v10 = 0LL;
            SortedAddressPairs = v287;
            if ( v288 )
            {
              v289 = IppRemoveAllMulticastReference(
                       v288,
                       *((unsigned __int8 *)v1 + 51),
                       *(_QWORD *)(v2 + 96),
                       *(_QWORD *)(v2 + 104));
              IppDereferenceInterface((PVOID)v1[4]);
              if ( v289 == 259 )
                SortedAddressPairs = 259;
              v10 = 0LL;
            }
            *((_BYTE *)v1 + 51) = v284;
            if ( (_BYTE)v284 )
            {
              v1[4] = (KSPIN_LOCK)v125;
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
              LODWORD(v21) = v292;
              v37 = *(_DWORD **)(v2 + 80);
              v299 = v37;
              if ( *(_DWORD *)(v292 + 24) )
              {
                if ( v37 )
                {
                  v38 = *(KSPIN_LOCK **)(v2 + 64);
                  v306 = v38;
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
                          v303 = 0LL;
                          P = 0LL;
                          v317 = 0LL;
                          v305 = 0;
                          v304 = 0;
                          if ( !(_DWORD)v40 )
                          {
                            *v37 = 0;
                            SortedAddressPairs = 0;
LABEL_90:
                            KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
                            v10 = 0LL;
                            while ( *((_DWORD *)v1 + 30) )
                              ;
                            v22 = v291;
                            LODWORD(v21) = v292;
                            if ( SortedAddressPairs >= 0 )
                            {
                              v298 = 16 * *v37 + 8;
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
                              v282 = v46;
LABEL_581:
                              ExFreePoolWithTag(v282, 0);
LABEL_89:
                              v37 = v299;
                              goto LABEL_90;
                            }
                            v47 = 16LL * (unsigned int)v40;
                            if ( v47 > 0xFFFFFFFF )
                            {
                              PoolWithTag = v303;
                            }
                            else
                            {
                              v44 = (unsigned int)v47;
                              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v47, 0x73617049u);
                              v303 = PoolWithTag;
                            }
                            if ( PoolWithTag )
                            {
                              v49 = v44;
                              v50 = v303;
                              memmove(v303, v306 + 1, v49);
                              SortedAddressPairs = IppCreateSortedAddressPairs(
                                                     (_DWORD)Context,
                                                     (unsigned int)&P,
                                                     (unsigned int)&v305,
                                                     (_DWORD)v46,
                                                     v40,
                                                     (__int64)&v317,
                                                     (__int64)&v304);
                              if ( SortedAddressPairs >= 0 )
                              {
                                if ( P )
                                  ExFreePoolWithTag(P, 0);
                                v51 = v304;
                                v52 = v317;
                                v53 = v299;
                                if ( v304 )
                                {
                                  v54 = v299 + 2;
                                  v55 = v304;
                                  v56 = (unsigned int *)((char *)v317 + 4);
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
                              v282 = v303;
                              goto LABEL_581;
                            }
                            ExFreePoolWithTag(v46, 0);
                            if ( dword_1C01FECA4 != 1 || (byte_1C0206C43 & 8) == 0 )
                            {
LABEL_590:
                              SortedAddressPairs = -1073741670;
                              goto LABEL_89;
                            }
                            v283 = L"input address list copy (IPNG)";
                          }
                          else
                          {
                            if ( dword_1C01FECA4 != 1 || (byte_1C0206C43 & 8) == 0 )
                              goto LABEL_590;
                            v283 = L"input flat address list (IPNG)";
                          }
                          McTemplateK0z_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v43,
                            v283);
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
          v284 = **(_QWORD **)(v2 + 64);
          if ( (int)v284 > 3 )
            goto LABEL_266;
          InterfaceByIndex = IppFindInterfaceByIndex(v9, HIDWORD(v284), 16LL, 128LL);
          goto LABEL_595;
        }
        if ( *(_DWORD *)(v2 + 72) < 8u )
          goto LABEL_266;
        v123 = **(_QWORD **)(v2 + 64);
        if ( (int)v123 > 3 )
          goto LABEL_266;
        Interface = IppFindInterfaceByIndex(v9, HIDWORD(v123), 16LL, 128LL);
      }
      v10 = 0LL;
      v125 = (unsigned int *)Interface;
      if ( !Interface )
        goto LABEL_389;
      if ( *(_WORD *)(v3[5] + 4LL) == 257 )
      {
        v126 = (unsigned int *)v1[3];
        if ( !v126 || v126 == v125 )
        {
          SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v123);
          v127 = v125;
          if ( SortedAddressPairs < 0 )
          {
LABEL_233:
            IppDereferenceInterface(v127);
LABEL_234:
            v10 = 0LL;
            goto LABEL_26;
          }
          v128 = IppAddPromiscuousReference(v125, (unsigned __int8)v123, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
          v129 = (unsigned int *)v1[3];
          v10 = 0LL;
          SortedAddressPairs = v128;
          if ( v129 )
          {
            v130 = IppRemovePromiscuousReference(
                     v129,
                     *((unsigned __int8 *)v1 + 50),
                     *(_QWORD *)(v2 + 96),
                     *(_QWORD *)(v2 + 104));
            IppDereferenceInterface((PVOID)v1[3]);
            if ( v130 == 259 )
              SortedAddressPairs = 259;
            v10 = 0LL;
          }
          *((_BYTE *)v1 + 50) = v123;
          if ( (_BYTE)v123 )
          {
            v1[3] = (KSPIN_LOCK)v125;
            goto LABEL_26;
          }
          v1[3] = 0LL;
LABEL_232:
          v127 = v125;
          goto LABEL_233;
        }
      }
LABEL_603:
      IppDereferenceInterface(v125);
      SortedAddressPairs = -1073741811;
      goto LABEL_234;
    }
    switch ( v12 )
    {
      case 0x8800000A:
LABEL_111:
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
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
          v22 = v291;
          LODWORD(v21) = v292;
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
        LODWORD(v21) = v292;
        if ( !*(_DWORD *)(v292 + 24) )
        {
          InterfaceList = IppGetInterfaceList(v9, *(_QWORD *)(v2 + 80), *(unsigned int *)(v2 + 88), &v298);
          goto LABEL_152;
        }
        goto LABEL_565;
      case 0x8004747C:
        LODWORD(v21) = v292;
        if ( !*(_DWORD *)(v292 + 24) && *(_DWORD *)(v2 + 72) >= 0x10u )
        {
          v277 = *(_DWORD **)(v2 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v277 + 1, &v293);
          v10 = 0LL;
          SortedAddressPairs = InterfaceIndexFromSocketOption;
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_554;
          if ( v1 )
          {
            MulticastSessionState = IppFindMulticastSessionState(v1, v9, v277, (unsigned int)v293);
            v10 = 0LL;
          }
          else
          {
            MulticastSessionState = 0LL;
          }
          if ( MulticastSessionState )
          {
            v280 = *(_DWORD *)(MulticastSessionState + 48);
            v298 = 4 * v280 + 16;
            if ( *(_DWORD *)(v2 + 88) < v298 )
            {
              SortedAddressPairs = -1073741789;
              goto LABEL_27;
            }
            v281 = *(_DWORD **)(v2 + 80);
            *v281 = *v277;
            v281[1] = v277[1];
            v281[2] = *(_DWORD *)(MulticastSessionState + 24);
            v281[3] = v280;
            IppGetMulticastSessionStateSourceList(MulticastSessionState, v281 + 4);
            goto LABEL_153;
          }
        }
        goto LABEL_565;
      case 0x8004747D:
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
          goto LABEL_266;
        v272 = *(unsigned int *)(v2 + 72);
        LODWORD(v21) = v292;
        if ( (unsigned int)v272 >= 0x10 && !*(_DWORD *)(v292 + 24) )
        {
          v273 = *(_QWORD *)(v2 + 64);
          v274 = *(unsigned int *)(v273 + 12);
          if ( (unsigned int)v274 > 0x1FFFFFD )
          {
            SortedAddressPairs = -1073741670;
            goto LABEL_27;
          }
          if ( v272 >= 4 * v274 + 16 )
          {
            v275 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v273 + 4), &v293);
            v10 = 0LL;
            SortedAddressPairs = v275;
            if ( v275 >= 0 )
            {
              InterfaceList = IppProcessSetMulticastFilter(
                                v9,
                                (int)v1,
                                v276,
                                v293,
                                v273,
                                *(_DWORD *)(v273 + 8),
                                *(_DWORD *)(v273 + 12),
                                (void *)(v273 + 16),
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
      v247 = *(unsigned int **)(v2 + 64);
      if ( v1 )
      {
        v248 = 1LL;
        if ( *((_WORD *)v247 + 4) != 2 )
          v248 = 2LL;
        v249 = IppFindMulticastSessionState(v1, Context, &v247[v248 + 2], *v247);
        v10 = 0LL;
      }
      else
      {
        v249 = 0LL;
      }
      if ( !v249 )
        goto LABEL_266;
      v250 = *(_DWORD *)(v249 + 48);
      LODWORD(v303) = v250;
      v298 = (v250 << 7) + 144;
      if ( *(_DWORD *)(v2 + 88) < v298 )
        goto LABEL_479;
      v251 = *(_QWORD *)(v2 + 80);
      v252 = Size * v250;
      *(_DWORD *)v251 = *v247;
      *(_OWORD *)(v251 + 8) = *(_OWORD *)(v247 + 2);
      *(_OWORD *)(v251 + 24) = *(_OWORD *)(v247 + 6);
      *(_OWORD *)(v251 + 40) = *(_OWORD *)(v247 + 10);
      *(_OWORD *)(v251 + 56) = *(_OWORD *)(v247 + 14);
      *(_OWORD *)(v251 + 72) = *(_OWORD *)(v247 + 18);
      *(_OWORD *)(v251 + 88) = *(_OWORD *)(v247 + 22);
      *(_OWORD *)(v251 + 104) = *(_OWORD *)(v247 + 26);
      *(_OWORD *)(v251 + 120) = *(_OWORD *)(v247 + 30);
      v253 = *(_DWORD *)(v249 + 24);
      *(_DWORD *)(v251 + 140) = v250;
      *(_DWORD *)(v251 + 136) = v253;
      v254 = ExAllocatePoolWithTag((POOL_TYPE)512, v252, 0x676E7049u);
      v10 = 0LL;
      v315 = v254;
      if ( v254 )
      {
        IppGetMulticastSessionStateSourceList(v249, v254);
        v255 = 0;
        if ( (_DWORD)v303 )
        {
          v256 = (unsigned int)v303;
          v257 = v251 + 144;
          v258 = (char *)v315;
          v259 = Size;
          do
          {
            v260 = v259 * v255;
            v261 = *(_WORD *)(*(_QWORD *)(v292 + 16) + 4LL);
            memset((void *)(v257 + 2), 0, 0x7EuLL);
            *(_WORD *)v257 = v261;
            if ( v261 == 2 )
              *(_DWORD *)(v257 + 4) = *(_DWORD *)&v258[v260];
            else
              *(_OWORD *)(v257 + 8) = *(_OWORD *)&v258[v260];
            ++v255;
            v257 += 128LL;
          }
          while ( v255 < v256 );
          SortedAddressPairs = (int)v299;
          v2 = v314;
          v1 = v306;
        }
        ExFreePoolWithTag(v315, 0);
        goto LABEL_234;
      }
      if ( dword_1C01FECA4 != 1 )
        goto LABEL_404;
LABEL_523:
      if ( (byte_1C0206C43 & 8) == 0 )
        goto LABEL_404;
      v213 = L"session state source list (IPNG)";
      goto LABEL_403;
    }
    if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
      goto LABEL_266;
    v262 = *(unsigned int *)(v2 + 72);
    if ( (unsigned int)v262 < 0x90 )
      goto LABEL_266;
    v263 = *(_QWORD *)(v2 + 64);
    v264 = *(_DWORD *)(v263 + 140);
    if ( v264 > 0x1FFFFFD )
      goto LABEL_404;
    if ( v262 < ((unsigned __int64)v264 << 7) + 144 )
      goto LABEL_266;
    if ( v264 )
    {
      v265 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6 * v264, 0x676E7049u);
      v10 = 0LL;
      v266 = v265;
      if ( !v265 )
      {
        if ( dword_1C01FECA4 != 1 )
          goto LABEL_404;
        goto LABEL_523;
      }
      v264 = *(_DWORD *)(v263 + 140);
    }
    else
    {
      v266 = 0LL;
    }
    v267 = 0;
    v268 = 4LL;
    if ( v264 )
    {
      do
      {
        v269 = 2LL;
        v270 = (_WORD *)(((unsigned __int64)v267 << 7) + v263 + 144);
        if ( *v270 != 2 )
          v269 = 4LL;
        memmove(&v266[Size * v267], &v270[v269], Size);
        v264 = *(_DWORD *)(v263 + 140);
        ++v267;
      }
      while ( v267 < v264 );
      v2 = v314;
    }
    if ( *(_WORD *)(v263 + 8) != 2 )
      v268 = 8LL;
    v23 = Context;
    v271 = IppProcessSetMulticastFilter(
             (int)Context,
             (int)v1,
             v14,
             *(_DWORD *)v263,
             v263 + 8 + v268,
             *(_DWORD *)(v263 + 136),
             v264,
             v266,
             *(_QWORD *)(v2 + 96),
             *(_QWORD *)(v2 + 104));
    v10 = 0LL;
    SortedAddressPairs = v271;
    if ( *(_DWORD *)(v263 + 140) )
    {
      ExFreePoolWithTag(v266, 0);
      v10 = 0LL;
    }
    goto LABEL_553;
  }
  if ( v12 > 0x3C )
  {
    v95 = v12 - 70;
    if ( !v95 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) == 6 )
        goto LABEL_247;
      v23 = Context;
      v22 = v291;
      LODWORD(v21) = v292;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFB | (**(_DWORD **)(v2 + 64) != 0 ? 4 : 0);
        goto LABEL_29;
      }
      goto LABEL_311;
    }
    v96 = v95 - 1;
    if ( !v96 )
    {
      if ( (*((_BYTE *)v1 + 45) & 8) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) )
      {
        v246 = **(_BYTE **)(v2 + 64);
        if ( v246 < 4u )
        {
          v22 = v291;
          if ( ((v246 - 1) & 0xFD) != 0 )
          {
            if ( v246 == 2 )
              *((_BYTE *)v1 + 44) &= ~4u;
            else
              *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (2 * *(_BYTE *)(v291[5] + 8LL))) & 4;
          }
          else
          {
            *((_BYTE *)v1 + 44) |= 4u;
          }
          LODWORD(v21) = v292;
          *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (16 * v246)) & 0x30;
          goto LABEL_28;
        }
        goto LABEL_247;
      }
      goto LABEL_253;
    }
    v97 = v96 - 3;
    if ( !v97 )
    {
      v236 = IoIs32bitProcess(0LL);
      v237 = *(_DWORD *)(v2 + 72);
      v10 = 0LL;
      if ( v236 )
      {
        if ( v237 < 4 )
          goto LABEL_479;
        v238 = (void *)**(unsigned int **)(v2 + 64);
      }
      else
      {
        if ( v237 < 8 )
          goto LABEL_479;
        v238 = **(void ***)(v2 + 64);
      }
      if ( v238 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        SortedAddressPairs = ObReferenceObjectByHandle(v238, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( SortedAddressPairs >= 0 )
        {
          v240 = Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v240[3]);
            v293 = IfIndex;
            if ( IfIndex && (v244 = IppFindInterfaceByIndex(v9, IfIndex, v242, v243)) != 0 )
            {
              KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
              while ( *((_DWORD *)v1 + 30) )
                ;
              v245 = (unsigned int *)v1[2];
              if ( v245 )
                IppDereferenceInterface(v245);
              v1[2] = v244;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v240 = Object;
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
          ObfDereferenceObject(v240);
        }
        KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
        v10 = 0LL;
        while ( *((_DWORD *)v1 + 30) )
          ;
        goto LABEL_26;
      }
      v239 = (unsigned int *)v1[2];
      if ( v239 )
      {
        IppDereferenceInterface(v239);
        v10 = 0LL;
        v1[2] = 0LL;
        goto LABEL_26;
      }
      goto LABEL_552;
    }
    v98 = v97 - 1;
    if ( !v98 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) != 17 )
        goto LABEL_247;
      v23 = Context;
      v22 = v291;
      LODWORD(v21) = v292;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_311;
      v99 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
      v100 = *((_BYTE *)v1 + 46) & 0xBF;
      goto LABEL_172;
    }
    if ( v98 != 1 )
      goto LABEL_462;
    v226 = *((_DWORD *)v1 + 27);
    LODWORD(v21) = v292;
    if ( *(_DWORD *)(v2 + 72) < 4u )
    {
      SortedAddressPairs = -1073741789;
      goto LABEL_471;
    }
    v227 = **(_DWORD **)(v2 + 64);
    if ( *(_DWORD *)(v292 + 24) )
    {
      if ( v227 >= 0x500 )
      {
LABEL_468:
        *((_DWORD *)v1 + 27) = v227;
        v228 = *(_DWORD **)(v2 + 8);
        if ( v228 && v227 < v228[23] )
        {
          v229 = *((_WORD *)v1 + 26) + *((_WORD *)v1 + 33);
          v230 = *(_WORD *)(*((_QWORD *)Context + 5) + 40LL);
          *(_BYTE *)(v2 + 129) = 1;
          v231 = v229 + v230;
          *(_DWORD *)(v2 + 132) = *((_DWORD *)v1 + 27) - v231;
          *(_DWORD *)(v2 + 144) = v229;
          *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v292 + 17580) - v231;
          *(_WORD *)(v2 + 140) = v231
                               + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v228 + 8LL) + 48LL) + 8LL);
        }
LABEL_471:
        if ( (unsigned int)dword_1C01FECD0 <= 5 || !tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
          goto LABEL_554;
        v322 = 1LL;
        v349 = &v322;
        v351 = &v323;
        v350 = 8LL;
        v323 = 0x2000000LL;
        v352 = 8LL;
        CurrentProcess = PsGetCurrentProcess();
        ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
        tlgCreate1Sz_char(&v353, ProcessImageFileName);
        v309 = v226;
        v22 = v291;
        v10 = 0LL;
        v354 = &v307;
        v308 = *(_DWORD *)(v292 + 24);
        v356 = &v308;
        v358 = &v309;
        v310 = *((_DWORD *)v1 + 27);
        v360 = &v310;
        v234 = v291[5];
        v355 = 4LL;
        v357 = 4LL;
        v359 = 4LL;
        v361 = 4LL;
        v307 = SortedAddressPairs;
        v235 = *(_WORD *)(v234 + 4);
        v362 = &v302;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        v343 = off_1C01FECD8;
        v302 = v235;
        v363 = 2LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v344 = *(unsigned __int16 *)off_1C01FECD8;
        v346 = &unk_1C01CF170;
        v345 = 2;
        v347 = 104;
        v348 = 1;
        LODWORD(v299) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FECF8 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v91 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v343);
          p_EventDescriptor = &EventDescriptor;
          if ( !v91 )
          {
            EtwWriteTransfer(qword_1C01FECF0, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v343);
            goto LABEL_164;
          }
          p_UserData = &v343;
          v92 = 10;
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
      SortedAddressPairs = v227 < 0x240 ? 0xC000000D : 0;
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
    v22 = v291;
    LODWORD(v21) = v292;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_311;
    v99 = **(_DWORD **)(v2 + 64) != 0 ? 2 : 0;
    v100 = *((_BYTE *)v1 + 46) & 0xFD;
LABEL_172:
    *((_BYTE *)v1 + 46) = v100 | v99;
    goto LABEL_29;
  }
  if ( v12 > 0x18 )
  {
    if ( v12 > 0x29 )
    {
      v218 = v12 - 42;
      if ( !v218 )
      {
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x88u )
          goto LABEL_253;
        v166 = *(unsigned int **)(v2 + 64);
        v167 = 1LL;
        if ( *((_WORD *)v166 + 4) != 2 )
          v167 = 2LL;
        v159 = IppProcessLeaveRequest(v9, v1, *v166, &v166[v167 + 2]);
        goto LABEL_326;
      }
      v219 = v218 - 1;
      if ( !v219 )
      {
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v170 = *(int **)(v2 + 64);
        v171 = 4;
        v172 = 1LL;
        v173 = v170 + 34;
        v8 = *((_WORD *)v170 + 68) == 2;
        v174 = v170 + 2;
        v175 = *v170;
        if ( !v8 )
          v172 = 2LL;
        if ( *v174 != 2 )
          v171 = 8;
        v159 = IppProcessBlockSource(v9, (_DWORD)v1, v175, (int)v174 + v171, (__int64)&v173[v172]);
        goto LABEL_326;
      }
      v220 = v219 - 1;
      if ( !v220 )
      {
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v160 = *(int **)(v2 + 64);
        v161 = 4;
        v162 = 1LL;
        v163 = v160 + 34;
        v8 = *((_WORD *)v160 + 68) == 2;
        v164 = v160 + 2;
        v165 = *v160;
        if ( !v8 )
          v162 = 2LL;
        if ( *v164 != 2 )
          v161 = 8;
        v159 = IppProcessUnblockSource(v9, (_DWORD)v1, v165, (int)v164 + v161, (__int64)&v163[v162]);
        goto LABEL_326;
      }
      v221 = v220 - 1;
      if ( !v221 )
      {
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v187 = *(_QWORD *)(v2 + 64);
        v188 = 2LL;
        v189 = 4LL;
        v190 = (_WORD *)(v187 + 8);
        if ( *(_WORD *)(v187 + 136) != 2 )
          v189 = 8LL;
        v191 = v187 + 136 + v189;
        if ( *v190 != 2 )
          v188 = 4LL;
        v159 = IppProcessAddSource(
                 v9,
                 (_DWORD)v1,
                 v187,
                 *(_DWORD *)v187,
                 (__int64)&v190[v188],
                 v191,
                 *(_QWORD *)(v2 + 96),
                 *(_QWORD *)(v2 + 104));
        goto LABEL_326;
      }
      v222 = v221 - 1;
      if ( !v222 )
      {
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_253;
        v178 = *(int **)(v2 + 64);
        v179 = 4;
        v180 = 1LL;
        v181 = v178 + 34;
        v8 = *((_WORD *)v178 + 68) == 2;
        v182 = v178 + 2;
        v183 = *v178;
        if ( !v8 )
          v180 = 2LL;
        if ( *v182 != 2 )
          v179 = 8;
        v159 = IppProcessDropSource(v9, (_DWORD)v1, v183, (int)v182 + v179, (__int64)&v181[v180]);
        goto LABEL_326;
      }
      v223 = v222 - 1;
      if ( v223 )
      {
        v224 = v223 - 3;
        if ( v224 )
        {
          if ( v224 == 1 )
          {
            if ( *(_WORD *)(v3[5] + 4LL) != 6 )
            {
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v225 = **(_DWORD **)(v2 + 64);
                if ( !v225 || (*((_BYTE *)v1 + 44) & 8) == 0 )
                {
                  *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xF7 | (v225 != 0 ? 8 : 0);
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
        v22 = v291;
        LODWORD(v21) = v292;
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
        v22 = v291;
        LODWORD(v21) = v292;
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          v194 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
          v195 = *((_BYTE *)v1 + 45) & 0x7F;
          goto LABEL_440;
        }
      }
LABEL_311:
      SortedAddressPairs = -1073741789;
      goto LABEL_29;
    }
    if ( v12 == 41 )
    {
      if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) < 0x88u )
        goto LABEL_253;
      v216 = *(_QWORD *)(v2 + 64);
      v217 = 4LL;
      if ( *(_WORD *)(v216 + 8) != 2 )
        v217 = 8LL;
      v159 = IppProcessJoinRequest(
               v9,
               (_DWORD)v1,
               16,
               *(_DWORD *)v216,
               v216 + 8 + v217,
               *(_QWORD *)(v2 + 96),
               *(_QWORD *)(v2 + 104));
      goto LABEL_326;
    }
    v107 = v12 - 25;
    if ( !v107 )
    {
      if ( *(_WORD *)(v3[5] + 4LL) == 6 )
        goto LABEL_247;
      v23 = Context;
      v22 = v291;
      LODWORD(v21) = v292;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        v155 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
        v156 = *((_BYTE *)v1 + 44) & 0xBF;
        goto LABEL_308;
      }
      goto LABEL_311;
    }
    v108 = v107 - 3;
    if ( v108 )
    {
      v109 = v108 - 1;
      if ( v109 )
      {
        v110 = v109 - 1;
        if ( v110 )
        {
          v111 = v110 - 1;
          if ( !v111 )
          {
            if ( *(_DWORD *)(v2 + 72) < 4u )
              goto LABEL_253;
            v112 = *(unsigned int **)(v2 + 64);
            LODWORD(v21) = v292;
            v113 = *v112;
            v293 = v113;
            if ( (_DWORD)v113 )
            {
              if ( !*(_DWORD *)(v292 + 24) )
              {
                v114 = IppGetInterfaceIndexFromSocketOption(v9, v112, &v293);
                v10 = 0LL;
                SortedAddressPairs = v114;
                if ( v114 < 0 )
                  goto LABEL_554;
                v113 = (unsigned int)v293;
              }
              v115 = IppFindInterfaceByIndex(v9, v113, v14, v13);
              v10 = 0LL;
              v116 = (unsigned int *)v115;
              if ( !v115 )
                goto LABEL_256;
            }
            else
            {
              v116 = 0LL;
            }
            v117 = (unsigned int *)v1[2];
            if ( v117 )
            {
              IppDereferenceInterface(v117);
              v10 = 0LL;
            }
            v1[2] = (KSPIN_LOCK)v116;
            goto LABEL_27;
          }
          v192 = v111 - 1;
          if ( !v192 )
          {
            v196 = *(unsigned int *)(v2 + 72);
            v197 = 0;
            v297 = 0;
            if ( (_DWORD)v196 )
            {
              v198 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v196, 0x676E7049u);
              v146 = v198;
              if ( !v198 )
              {
                if ( dword_1C01FECA4 != 1 || (byte_1C0206C43 & 8) == 0 )
                  goto LABEL_290;
                v151 = L"session state routing header (IPNG)";
LABEL_289:
                McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v150, v151);
LABEL_290:
                SortedAddressPairs = -1073741670;
                goto LABEL_234;
              }
              memmove(v198, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
              v21 = v292;
              v199 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v292 + 312))(
                       v146,
                       *(unsigned int *)(v2 + 72),
                       &v297,
                       (unsigned int **)v1 + 10);
              v10 = 0LL;
              SortedAddressPairs = v199;
              if ( v199 < 0 )
                goto LABEL_294;
              v197 = v297;
            }
            else
            {
              v21 = v292;
              v146 = 0LL;
            }
            v147 = *((_WORD *)v1 + 26) + v197 + *(_WORD *)(*(_QWORD *)(v9 + 40) + 40LL);
            if ( *(_WORD *)(v21 + 17580) > v147 )
            {
              v200 = (unsigned int *)v1[9];
              v1[9] = (KSPIN_LOCK)v146;
              *((_WORD *)v1 + 33) = v197;
              if ( !v200 )
                goto LABEL_296;
              v148 = v200;
LABEL_295:
              ExFreePoolWithTag(v148, 0);
              v10 = 0LL;
LABEL_296:
              v153 = *(_DWORD **)(v2 + 8);
              if ( v153 )
              {
                v154 = *((unsigned __int16 *)v1 + 26) + *((unsigned __int16 *)v1 + 33);
                *(_BYTE *)(v2 + 129) = 1;
                *(_DWORD *)(v2 + 144) = v154;
                *(_DWORD *)(v2 + 132) = v153[23] - v147;
                *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v21 + 17580) - v147;
                *(_WORD *)(v2 + 140) = v147
                                     + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v153 + 8LL) + 48LL) + 8LL);
              }
              *(_BYTE *)(v2 + 128) = 1;
              goto LABEL_27;
            }
            goto LABEL_293;
          }
          v193 = v192 - 6;
          if ( v193 )
          {
            if ( v193 != 2 )
              goto LABEL_462;
            LODWORD(v21) = v292;
            if ( *(_WORD *)(v3[5] + 4LL) == 6 )
            {
              SortedAddressPairs = -1073741811;
              goto LABEL_27;
            }
            v23 = Context;
            v22 = v291;
            if ( *(_DWORD *)(v2 + 72) >= 4u )
            {
              v194 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
              v195 = *((_BYTE *)v1 + 45) & 0xBF;
LABEL_440:
              *((_BYTE *)v1 + 45) = v195 | v194;
              goto LABEL_29;
            }
          }
          else
          {
            if ( *(_WORD *)(v3[5] + 4LL) == 6 )
              goto LABEL_247;
            v23 = Context;
            v22 = v291;
            LODWORD(v21) = v292;
            if ( *(_DWORD *)(v2 + 72) >= 4u )
            {
              *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0xFB | (**(_DWORD **)(v2 + 64) != 0 ? 4 : 0);
              goto LABEL_29;
            }
          }
          goto LABEL_311;
        }
        v201 = (int *)*v1;
        if ( !*v1 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 4u )
          goto LABEL_253;
        v202 = 0;
        v203 = *v201;
        v204 = **(_DWORD **)(v2 + 64);
        v293 = v204;
        if ( v203 )
        {
          while ( v201[v202 + 1] != v204 )
          {
            if ( ++v202 == v203 )
              goto LABEL_389;
          }
          *v201 = v203 - 1;
          memmove((void *)(*v1 + 4 + 4LL * v202), (const void *)(*v1 + 8 + 4LL * v202), 4LL * (v203 - v202 - 1));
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
        v22 = v291;
        LODWORD(v21) = v292;
        goto LABEL_311;
      }
      v293 = **(_DWORD **)(v2 + 64);
      v205 = v293;
      v206 = (void *)IppFindInterfaceByIndex(Context, (unsigned int)v293, 16LL, 128LL);
      v10 = 0LL;
      if ( !v206 )
      {
        SortedAddressPairs = -1073741275;
LABEL_553:
        LODWORD(v21) = v292;
LABEL_555:
        v22 = v291;
        goto LABEL_29;
      }
      IppDereferenceInterface(v206);
      v10 = 0LL;
      v207 = 0;
      v208 = *(unsigned int *)*v1;
      if ( (_DWORD)v208 )
      {
        while ( *(_DWORD *)(*v1 + 4LL * v207 + 4) != v293 )
        {
          if ( ++v207 == (_DWORD)v208 )
            goto LABEL_398;
        }
        goto LABEL_26;
      }
LABEL_398:
      v209 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v208 + 8, 0x676E7049u);
      v10 = 0LL;
      v210 = v209;
      if ( v209 )
      {
        v211 = v208 + 1;
        v212 = v208;
        *v210 = v211;
        memmove(v210 + 1, (const void *)(*v1 + 4), v212 * 4);
        v210[v212 + 1] = v205;
        ExFreePoolWithTag((PVOID)*v1, 0);
        v10 = 0LL;
        *v1 = (KSPIN_LOCK)v210;
LABEL_405:
        SortedAddressPairs = 0;
        goto LABEL_26;
      }
    }
    else
    {
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_253;
      v214 = (PVOID)*v1;
      if ( !**(_DWORD **)(v2 + 64) )
      {
        if ( v214 )
        {
          ExFreePoolWithTag(v214, 0);
          v10 = 0LL;
          *v1 = 0LL;
        }
        goto LABEL_405;
      }
      if ( v214 )
        goto LABEL_26;
      v215 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
      v10 = 0LL;
      if ( v215 )
      {
        *v215 = 0;
        *v1 = (KSPIN_LOCK)v215;
        goto LABEL_26;
      }
    }
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
    {
      v213 = L"session state interface list (IPNG)";
LABEL_403:
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v213);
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
    v22 = v291;
    LODWORD(v21) = v292;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
    {
      v155 = **(_DWORD **)(v2 + 64) != 0 ? 0x20 : 0;
      v156 = *((_BYTE *)v1 + 44) & 0xDF;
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
                    LODWORD(v21) = v292;
LABEL_27:
                    v22 = v291;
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
              LODWORD(v21) = v292;
              goto LABEL_27;
            }
            v119 = v19 - 2;
            if ( v119 )
            {
              v120 = v119 - 1;
              if ( v120 )
              {
                if ( v120 == 1 )
                {
                  if ( *(_DWORD *)(v2 + 72) >= 4u )
                  {
                    v121 = **(_DWORD **)(v2 + 64);
                    if ( v121 <= 0x1E )
                    {
                      v122 = 1074791424;
                      if ( _bittest(&v122, v121) )
                        goto LABEL_217;
                    }
                    if ( v121 == -1 )
                    {
                      LOBYTE(v121) = 10;
LABEL_217:
                      *((_BYTE *)v1 + 48) = v121;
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
              v22 = v291;
              LODWORD(v21) = v292;
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v155 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
                v156 = *((_BYTE *)v1 + 44) & 0x7F;
LABEL_308:
                *((_BYTE *)v1 + 44) = v156 | v155;
                goto LABEL_29;
              }
            }
            else
            {
              if ( *(_WORD *)(v3[5] + 4LL) == 6 )
                goto LABEL_247;
              v23 = Context;
              v22 = v291;
              LODWORD(v21) = v292;
              if ( *(_DWORD *)(v2 + 72) >= 4u )
              {
                v155 = **(_DWORD **)(v2 + 64) != 0 ? 0x10 : 0;
                v156 = *((_BYTE *)v1 + 44) & 0xEF;
                goto LABEL_308;
              }
            }
            goto LABEL_311;
          }
          if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 || v11 )
            goto LABEL_247;
          if ( *(_DWORD *)(v2 + 72) < 0xCu )
            goto LABEL_253;
          v157 = *(_QWORD *)(v2 + 64);
          v158 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v157 + 8), &v293);
          v10 = 0LL;
          SortedAddressPairs = v158;
          if ( v158 >= 0 )
          {
            v159 = IppProcessUnblockSource(v9, (_DWORD)v1, v293, v157, v157 + 4);
LABEL_326:
            SortedAddressPairs = v159;
            goto LABEL_234;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 || v11 )
            goto LABEL_247;
          if ( *(_DWORD *)(v2 + 72) < 0xCu )
            goto LABEL_253;
          v168 = *(_QWORD *)(v2 + 64);
          v169 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v168 + 8), &v293);
          v10 = 0LL;
          SortedAddressPairs = v169;
          if ( v169 >= 0 )
          {
            v159 = IppProcessBlockSource(v9, (_DWORD)v1, v293, v168, v168 + 4);
            goto LABEL_326;
          }
        }
      }
      else
      {
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 || v11 )
          goto LABEL_247;
        if ( *(_DWORD *)(v2 + 72) < 0xCu )
          goto LABEL_253;
        v176 = *(_QWORD *)(v2 + 64);
        v177 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v176 + 8), &v293);
        v10 = 0LL;
        SortedAddressPairs = v177;
        if ( v177 >= 0 )
        {
          v159 = IppProcessDropSource(v9, (_DWORD)v1, v293, v176, v176 + 4);
          goto LABEL_326;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 || v11 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) < 0xCu )
        goto LABEL_253;
      v184 = *(_QWORD *)(v2 + 64);
      v185 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v184 + 8), &v293);
      v10 = 0LL;
      SortedAddressPairs = v185;
      if ( v185 >= 0 )
      {
        v159 = IppProcessAddSource(
                 v9,
                 (_DWORD)v1,
                 v186,
                 v293,
                 v184,
                 v184 + 4,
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
    if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
    {
      v320 = 1LL;
      v332 = &v320;
      v334 = &v321;
      v333 = 8LL;
      v321 = 0x2000000LL;
      v335 = 8LL;
      v87 = PsGetCurrentProcess();
      v88 = PsGetProcessImageFileName(v87);
      tlgCreate1Sz_char(&v336, v88);
      v22 = v291;
      LODWORD(v21) = v292;
      v10 = 0LL;
      v337 = &v312;
      v89 = *(_DWORD *)(v292 + 24);
      LOBYTE(v294) = (*((_BYTE *)v1 + 44) & 4) != 0;
      v339 = &v294;
      v90 = v291[5];
      v312 = v89;
      v338 = 4LL;
      v340 = 1LL;
      LOWORD(v89) = *(_WORD *)(v90 + 4);
      p_Size_4 = &Size_4;
      *(_DWORD *)&v318.Level = 5;
      v318.Keyword = 0x400000000000LL;
      UserData = off_1C01FECD8;
      Size_4 = v89;
      v342 = 2LL;
      *(_DWORD *)&v318.Id = 184549376;
      v327 = *(unsigned __int16 *)off_1C01FECD8;
      v329 = &unk_1C01CF10A;
      v328 = 2;
      v330 = 90;
      v331 = 1;
      LODWORD(v299) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FECF8 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v91 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
        p_EventDescriptor = &v318;
        if ( !v91 )
        {
          EtwWriteTransfer(qword_1C01FECF0, &v318, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          goto LABEL_164;
        }
        p_UserData = &UserData;
        LOBYTE(v92) = 8;
LABEL_163:
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C01FECD0,
          (_DWORD)p_EventDescriptor,
          v92,
          (_DWORD)p_UserData,
          v91);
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
    v143 = *(unsigned int *)(v2 + 72);
    v144 = 0;
    v295 = 0;
    v145 = 0;
    LOWORD(v296) = 0;
    if ( !(_DWORD)v143 )
    {
      v21 = v292;
      v146 = 0LL;
LABEL_282:
      v147 = v144 + *((_WORD *)v1 + 33) + *(_WORD *)(*(_QWORD *)(v9 + 40) + 40LL);
      if ( *(_WORD *)(v21 + 17580) > v147 )
      {
        v148 = (unsigned int *)v1[7];
        v1[7] = (KSPIN_LOCK)v146;
        *((_WORD *)v1 + 26) = v144;
        *((_WORD *)v1 + 32) = v145;
        if ( !v148 )
          goto LABEL_296;
        goto LABEL_295;
      }
LABEL_293:
      SortedAddressPairs = -1073741811;
      goto LABEL_294;
    }
    v149 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v143, 0x676E7049u);
    v146 = v149;
    if ( v149 )
    {
      memmove(v149, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
      v21 = v292;
      v152 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, __int16 *, unsigned int **))(v292 + 216))(
               v146,
               *(unsigned int *)(v2 + 72),
               &v296,
               &v295,
               (unsigned int **)v1 + 10);
      v10 = 0LL;
      SortedAddressPairs = v152;
      if ( v152 < 0 )
      {
LABEL_294:
        ExFreePoolWithTag(v146, 0);
        goto LABEL_153;
      }
      v144 = v295;
      v145 = v296;
      goto LABEL_282;
    }
    if ( dword_1C01FECA4 != 1 || (byte_1C0206C43 & 8) == 0 )
      goto LABEL_290;
    v151 = L"session state hop by hop options (IPNG)";
    goto LABEL_289;
  }
  v63 = v62 - 1;
  if ( v63 )
  {
    v64 = v63 - 1;
    if ( !v64 )
    {
      v139 = *(_DWORD *)(v2 + 72);
      if ( !v139 )
        goto LABEL_253;
      v140 = *(unsigned __int8 **)(v2 + 64);
      if ( v139 >= 4 )
        v141 = *(_DWORD *)v140;
      else
        v141 = *v140;
      v23 = Context;
      v22 = v291;
      LODWORD(v21) = v292;
      if ( v141 < 0x100 )
      {
        *((_BYTE *)v1 + 49) = v141;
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
            LODWORD(v21) = v292;
            if ( (*(_BYTE *)(v3[5] + 8LL) & 1) == 0 )
            {
              v131 = *(_DWORD *)(v2 + 72);
              if ( *(_DWORD *)(v292 + 24) )
              {
                if ( v131 < 0x14 )
                  goto LABEL_249;
                v135 = *(_QWORD *)(v2 + 64);
                v134 = *(unsigned int *)(v135 + 16);
              }
              else
              {
                if ( v131 < 8 )
                  goto LABEL_249;
                v132 = *(_QWORD *)(v2 + 64);
                v133 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v132 + 4), &v293);
                v10 = 0LL;
                SortedAddressPairs = v133;
                if ( v133 < 0 )
                  goto LABEL_554;
                v134 = (unsigned int)v293;
                v135 = v132;
              }
              InterfaceList = IppProcessLeaveRequest(v9, v1, v134, v135);
              goto LABEL_152;
            }
          }
          else
          {
            LODWORD(v21) = v292;
            if ( (*(_BYTE *)(v3[5] + 8LL) & 1) == 0 )
            {
              v80 = *(_DWORD *)(v2 + 72);
              if ( *(_DWORD *)(v292 + 24) )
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
              v101 = *(_QWORD *)(v2 + 64);
              v102 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)(v101 + 4), &v293);
              v10 = 0LL;
              SortedAddressPairs = v102;
              if ( v102 >= 0 )
              {
                InterfaceList = IppProcessJoinRequest(
                                  v9,
                                  (_DWORD)v1,
                                  v103,
                                  v293,
                                  v101,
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
        if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
          goto LABEL_266;
        v104 = *(_DWORD *)(v2 + 72);
        if ( v104 )
        {
          v105 = *(_BYTE **)(v2 + 64);
          if ( v104 < 4 )
            v106 = *((_BYTE *)v1 + 44) ^ (*((_BYTE *)v1 + 44) ^ (2 * *v105)) & 2;
          else
            v106 = *((_BYTE *)v1 + 44) & 0xFD | (*(_DWORD *)v105 != 0 ? 2 : 0);
          LODWORD(v21) = v292;
          *((_BYTE *)v1 + 44) = v106;
          goto LABEL_27;
        }
        goto LABEL_479;
      }
      if ( (*(_BYTE *)(v3[5] + 8LL) & 1) != 0 )
        goto LABEL_247;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_253;
      v72 = *(int **)(v2 + 64);
      LODWORD(v21) = v292;
      v293 = *v72;
      if ( !v293 )
      {
        v75 = 0LL;
        goto LABEL_140;
      }
      if ( !*(_DWORD *)(v292 + 24) )
      {
        v77 = IppGetInterfaceIndexFromSocketOption(v9, (unsigned int *)v72, &v293);
        v10 = 0LL;
        SortedAddressPairs = v77;
        if ( v77 < 0 )
          goto LABEL_554;
      }
      v73 = KfRaiseIrql(2u);
      memset(&v325, 0, sizeof(v325));
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v9 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 144), &v325);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v325);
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
          if ( *((_DWORD *)v74 - 42) == v293 )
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
    v136 = *(_DWORD *)(v2 + 72);
    if ( !v136 )
      goto LABEL_253;
    v137 = *(unsigned __int8 **)(v2 + 64);
    if ( v136 >= 4 )
      v138 = *(_DWORD *)v137;
    else
      v138 = *v137;
    if ( v138 == -1 )
      v138 = 255;
    if ( v138 >= 0x100 )
      goto LABEL_266;
    v23 = Context;
    v22 = v291;
    LODWORD(v21) = v292;
    if ( *((_WORD *)v1 + 21) != (_WORD)v138 )
    {
      *((_WORD *)v1 + 21) = v138;
      *(_BYTE *)(v2 + 128) = 1;
    }
  }
  else
  {
    v142 = *(_WORD *)(v3[5] + 4LL);
    if ( v142 == 6 || v142 == 17 )
    {
      LODWORD(v21) = v292;
      SortedAddressPairs = -1073741811;
      goto LABEL_27;
    }
    v23 = Context;
    v22 = v291;
    LODWORD(v21) = v292;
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
  *(_DWORD *)(v2 + 88) = v298;
  if ( *((int *)v23 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v23 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
  if ( SortedAddressPairs < 0 )
    goto LABEL_207;
  return (unsigned int)SortedAddressPairs;
}
