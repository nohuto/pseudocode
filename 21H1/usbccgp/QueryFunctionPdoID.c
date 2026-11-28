/*
 * XREFs of QueryFunctionPdoID @ 0x1C0022310
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006200 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C0006980 (SetCompletionRoutine.c)
 *     WStrLen @ 0x1C0006FB0 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0006FE0 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C0007070 (MemDup.c)
 *     __security_check_cookie @ 0x1C000D1A0 (__security_check_cookie.c)
 *     AppendPdoIdsReverse @ 0x1C000D220 (AppendPdoIdsReverse.c)
 *     RtlUnicodeStringPrintf @ 0x1C000D3C0 (RtlUnicodeStringPrintf.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000D798 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     GetControllerSuffix @ 0x1C000E81C (GetControllerSuffix.c)
 *     IHVPrinterDriversAllowed @ 0x1C000E940 (IHVPrinterDriversAllowed.c)
 *     PreferIppUsb @ 0x1C000EA28 (PreferIppUsb.c)
 *     memmove @ 0x1C000F1C0 (memmove.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011434 (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C001184C (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C00118C4 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C0011B7C (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C0011CC4 (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C00221E0 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0023470 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C002A170 (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002A6D8 (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002AB80 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002AC4C (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  __int64 v2; // r8
  __int64 v3; // r14
  bool v4; // r15
  unsigned __int32 Status; // edi
  char *v8; // r12
  _BYTE *v9; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Length; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  wchar_t *v14; // rbx
  char v15; // r15
  __int64 v16; // rdx
  void *v17; // rbx
  PVOID v18; // rax
  const char *v19; // rdx
  const char *v20; // rax
  PUSB_INTERFACE_DESCRIPTOR v21; // rbx
  __int64 v22; // r15
  __int64 v23; // r9
  unsigned int v24; // edx
  __int64 v25; // r8
  _BYTE *v26; // rax
  unsigned __int8 bInterfaceClass; // cl
  unsigned __int8 bInterfaceSubClass; // dl
  unsigned __int8 bInterfaceProtocol; // r13
  wchar_t v30; // bx
  char *v31; // rdx
  wchar_t v32; // r8
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rcx
  wchar_t v35; // r8
  wchar_t v36; // r8
  char *v37; // r15
  _LIST_ENTRY *Flink; // rax
  wchar_t *v39; // rax
  wchar_t *Buffer; // rbx
  __int64 v41; // rax
  char *v42; // rcx
  PVOID v43; // rax
  int v44; // edx
  void *v45; // rbx
  size_t v46; // rdx
  int v47; // r9d
  int v48; // r9d
  __int128 v49; // xmm0
  __int64 v50; // rax
  _DEVICE_OBJECT *v51; // rbx
  _DEVICE_OBJECT *v52; // rdi
  NTSTATUS v53; // eax
  unsigned int v54; // r12d
  char *v55; // r8
  char *v56; // rsi
  int v57; // ebx
  int v58; // edx
  __int64 v59; // r8
  unsigned __int16 v60; // r9
  int v61; // eax
  __int64 v62; // rax
  bool v63; // zf
  __int64 v64; // rbx
  char *v65; // rax
  int v66; // edx
  char *appended; // r13
  const wchar_t *v68; // r8
  char *v69; // rdi
  char *v70; // r12
  __int64 v71; // r15
  unsigned int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r11
  __int64 v76; // rdx
  _WORD *v77; // rcx
  __int16 v78; // ax
  _WORD *v79; // rax
  __int64 v80; // rbx
  __int64 v81; // rdx
  char *v82; // r10
  char *v83; // rcx
  __int16 v84; // ax
  char *v85; // rax
  const wchar_t *v86; // rcx
  size_t v87; // rdx
  __int64 v88; // r15
  wchar_t *PoolWithTag; // rax
  wchar_t *v90; // rbx
  __int128 v91; // xmm0
  __int64 v92; // rax
  _DEVICE_OBJECT *v93; // rbx
  _DEVICE_OBJECT *v94; // rdi
  NTSTATUS v95; // eax
  _WORD *Information; // rax
  unsigned int v97; // eax
  __int64 v98; // r13
  SIZE_T v99; // r14
  __int64 v100; // rbx
  PVOID v101; // rax
  char *v102; // r10
  __int64 v103; // r8
  _WORD *v104; // rcx
  __int64 v105; // r9
  __int64 v106; // rdx
  __int16 v107; // ax
  _WORD *v108; // rax
  __int64 v109; // rax
  char *v110; // r14
  unsigned int v111; // r12d
  char *v112; // rdx
  int v113; // ebx
  int v114; // eax
  __int64 v115; // rdx
  int v116; // ecx
  __int64 v117; // rax
  __int64 v118; // rbx
  PVOID v119; // rax
  int v120; // edx
  char *v121; // r13
  const wchar_t *v122; // r8
  char *v123; // rsi
  int v124; // eax
  void *v125; // r15
  __int64 v126; // r13
  unsigned int v127; // eax
  __int64 v128; // rdx
  __int64 v129; // r8
  __int64 v130; // r11
  __int64 v131; // rdx
  _WORD *v132; // rcx
  __int16 v133; // ax
  _WORD *v134; // rax
  __int64 v135; // rbx
  __int64 v136; // rdx
  char *v137; // r10
  char *v138; // rcx
  __int16 v139; // ax
  char *v140; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-B9h]
  int InterfaceProtocol; // [rsp+30h] [rbp-A9h]
  int InterfaceProtocola; // [rsp+30h] [rbp-A9h]
  unsigned __int8 v145; // [rsp+70h] [rbp-69h]
  struct _KEVENT Object; // [rsp+78h] [rbp-61h] BYREF
  wchar_t v147; // [rsp+90h] [rbp-49h]
  wchar_t v148; // [rsp+92h] [rbp-47h]
  wchar_t v149; // [rsp+94h] [rbp-45h]
  wchar_t v150; // [rsp+96h] [rbp-43h]
  wchar_t v151; // [rsp+98h] [rbp-41h]
  PVOID P; // [rsp+A0h] [rbp-39h]
  _IRP *v153; // [rsp+A8h] [rbp-31h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-29h] BYREF
  wchar_t pszDest[16]; // [rsp+D0h] [rbp-9h] BYREF

  v2 = *(_QWORD *)(a1 + 232);
  v3 = *(_QWORD *)(a1 + 240);
  v4 = 0;
  v153 = a2;
  Status = -1073741823;
  v8 = 0LL;
  if ( *(_BYTE *)(v2 + 1364) )
  {
    v9 = *(_BYTE **)(v3 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
        v4 = v9[6] == 32;
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    a2->IoStatus.Information = 0LL;
    v86 = *(const wchar_t **)(v3 + 32);
    if ( v86 && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v87 = *(unsigned __int16 *)(v3 + 24);
      *(_QWORD *)&Object.Header.Lock = 0LL;
      Status = RtlStringCbLengthW(v86, v87, (size_t *)&Object);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v88 = *(_QWORD *)&Object.Header.Lock;
      if ( !*(_QWORD *)&Object.Header.Lock )
        return Status;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, *(_QWORD *)&Object.Header.Lock + 4LL, 0x43627355u);
      v90 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v88 + 4);
        v46 = (unsigned __int64)(v88 + 2) >> 1;
        if ( v46 - 1 > 0x7FFFFFFE )
        {
          if ( v46 )
            *v90 = 0;
        }
        else
        {
          RtlStringCopyWorkerW_0(v90, v46, 0LL, *(STRSAFE_PCNZWCH *)(v3 + 32), InterfaceClass);
        }
        a2->IoStatus.Information = (unsigned __int64)v90;
        Status = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v47 = 20;
LABEL_83:
        LOBYTE(v46) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v46,
          2,
          v47,
          (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v48 = 21;
LABEL_86:
      LOBYTE(v44) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v44,
        8,
        v48,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        154);
      return Status;
    }
    v91 = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    P = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = v91;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v92 = *(_QWORD *)(a1 + 232);
    v93 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&Object, 0, sizeof(Object));
    v94 = *(_DEVICE_OBJECT **)(v92 + 32);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    SetCompletionRoutine(
      WPP_MAIN_CB.Dpc.ProcessorHistory,
      v93,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Object);
    v95 = IofCallDriver(v94, a2);
    Status = v95;
    if ( v95 == 259 )
    {
      WaitForSignal(&Object, "event (waiting for sent irp to complete)", WPP_MAIN_CB.Dpc.ProcessorHistory);
    }
    else if ( v95 < 0 )
    {
LABEL_153:
      if ( (Status & 0x80000000) != 0 )
        return Status;
      Information = (_WORD *)a2->IoStatus.Information;
      *(_QWORD *)&Object.Header.Lock = Information;
      if ( !Information )
        return Status;
      v97 = WStrLen(Information);
      v98 = v97;
      v99 = 2LL * (v97 + 2);
      v100 = v97 + 2;
      v101 = ExAllocatePoolWithTag(PagedPool, v99, 0x43627355u);
      *(_QWORD *)&DestinationString.Length = v101;
      if ( !v101 )
      {
        Status = -1073741670;
        goto LABEL_211;
      }
      memset(v101, 0, v99);
      v102 = *(char **)&DestinationString.Length;
      if ( (unsigned __int64)(v100 - 1) > 0x7FFFFFFE )
      {
        if ( v100 )
          **(_WORD **)&DestinationString.Length = 0;
      }
      else
      {
        v103 = 2147483646 - v100;
        v104 = *(_WORD **)&DestinationString.Length;
        v105 = *(_QWORD *)&Object.Header.Lock - *(_QWORD *)&DestinationString.Length;
        v106 = 0LL;
        do
        {
          if ( !(v100 + v103) )
            break;
          v107 = *(_WORD *)((char *)v104 + v105);
          if ( !v107 )
            break;
          *v104 = v107;
          ++v106;
          ++v104;
          --v100;
        }
        while ( v100 );
        v108 = v104 - 1;
        if ( v100 )
          v108 = v104;
        *v108 = 0;
        v109 = v106 - 1;
        if ( v100 )
          v109 = v106;
        v8 = &v102[2 * v109];
      }
      if ( v8 + 2 < &v102[v99] )
      {
        *((_WORD *)v8 + 1) = 0;
      }
      else
      {
        *(_WORD *)&v102[2 * v98] = 0;
        *(_WORD *)&v102[2 * (unsigned int)(v98 + 1)] = 0;
      }
      v110 = v102;
      v111 = *(_DWORD *)(a1 + 8);
      v112 = v102;
      v113 = 0;
      if ( *(_WORD *)v102 )
      {
        do
        {
          v114 = WStrLen(v112);
          v116 = v114 + v113 + 15;
          v113 = v116 + 14;
          if ( !v4 )
            v113 = v116;
          v117 = (unsigned int)(v114 + 1);
          v63 = *(_WORD *)(v115 + 2 * v117) == 0;
          v112 = (char *)(v115 + 2 * v117);
        }
        while ( !v63 );
      }
      v118 = (unsigned int)(v113 + 1);
      v119 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 2LL * (unsigned int)v118, 0x43627355u);
      P = v119;
      v121 = (char *)v119;
      if ( v119 )
      {
        memset(v119, 0, 2LL * (unsigned int)v118);
        v122 = L"&MAUSB&MI_%02x";
        if ( !v4 )
          v122 = L"&MI_%02x";
        v123 = v121;
        RtlStringCchPrintfW(pszDest, 0x10uLL, v122, v111);
        v124 = WStrLen(pszDest);
        v125 = *(void **)&DestinationString.Length;
        v126 = (unsigned int)(v124 + 1);
        if ( !**(_WORD **)&DestinationString.Length )
        {
LABEL_201:
          v153->IoStatus.Information = (unsigned __int64)P;
LABEL_209:
          ExFreePoolWithTag(v125, 0x43627355u);
LABEL_211:
          ExFreePoolWithTag(*(PVOID *)&Object.Header.Lock, 0);
          return Status;
        }
        while ( 1 )
        {
          v127 = WStrLen(v110);
          v130 = v127;
          if ( v127 + (_DWORD)v126 + 1 > (unsigned int)v118 )
            break;
          v131 = (unsigned int)v118;
          if ( (unsigned __int64)(v118 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v118 )
              *(_WORD *)v123 = v129;
          }
          else
          {
            v132 = v123;
            do
            {
              if ( !(v131 + 2147483646LL - (unsigned int)v118) )
                break;
              v133 = *(_WORD *)((char *)v132 + v110 - v123);
              if ( !v133 )
                break;
              *v132++ = v133;
              --v131;
            }
            while ( v131 );
            v134 = v132 - 1;
            if ( v131 )
              v134 = v132;
            LOWORD(v129) = 0;
            *v134 = 0;
          }
          v135 = (unsigned int)(v118 - v130);
          v110 += 2 * (unsigned int)(v130 + 1);
          v136 = (unsigned int)v135;
          v137 = &v123[2 * v130];
          if ( (unsigned __int64)(v135 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v135 )
              *(_WORD *)v137 = v129;
          }
          else
          {
            v138 = &v123[2 * v130];
            do
            {
              if ( !(v136 + 2147483646LL - (unsigned int)v135) )
                break;
              v139 = *(_WORD *)&v138[(char *)pszDest - v137];
              if ( !v139 )
                break;
              *(_WORD *)v138 = v139;
              v138 += 2;
              --v136;
            }
            while ( v136 );
            v140 = v138 - 2;
            if ( v136 )
              v140 = v138;
            *(_WORD *)v140 = 0;
          }
          v118 = (unsigned int)(v135 - v126);
          v123 = &v137[2 * v126];
          if ( !*(_WORD *)v110 )
            goto LABEL_201;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_ddd(
            WPP_MAIN_CB.Dpc.ProcessorHistory,
            v128,
            v129,
            0xCu,
            (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
            v118,
            v127,
            v126);
        ExFreePoolWithTag(P, 0x43627355u);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v120) = 2;
          WPP_RECORDER_SF_(
            WPP_MAIN_CB.Dpc.ProcessorHistory,
            v120,
            8,
            11,
            (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
        }
        v125 = *(void **)&DestinationString.Length;
      }
      Status = -1073741668;
      goto LABEL_209;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_153;
  }
  v12 = Length - 1;
  if ( !v12 )
  {
    if ( *(_QWORD *)(v3 + 32) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v43 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 24) + 2LL, 0x43627355u);
      v45 = v43;
      if ( v43 )
        memset(v43, 0, *(unsigned __int16 *)(v3 + 24) + 2LL);
      if ( v45 )
      {
        memmove(v45, *(const void **)(v3 + 32), *(unsigned __int16 *)(v3 + 24));
        a2->IoStatus.Information = (unsigned __int64)v45;
        Status = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v47 = 18;
        goto LABEL_83;
      }
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v48 = 19;
      goto LABEL_86;
    }
    v49 = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    P = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = v49;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v50 = *(_QWORD *)(a1 + 232);
    v51 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&Object, 0, sizeof(Object));
    v52 = *(_DEVICE_OBJECT **)(v50 + 32);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    SetCompletionRoutine(
      WPP_MAIN_CB.Dpc.ProcessorHistory,
      v51,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Object);
    v53 = IofCallDriver(v52, a2);
    Status = v53;
    if ( v53 == 259 )
    {
      WaitForSignal(&Object, "event (waiting for sent irp to complete)", WPP_MAIN_CB.Dpc.ProcessorHistory);
    }
    else if ( v53 < 0 )
    {
      goto LABEL_91;
    }
    Status = a2->IoStatus.Status;
LABEL_91:
    if ( (Status & 0x80000000) != 0 )
      return Status;
    v54 = *(_DWORD *)(a1 + 8);
    v55 = (char *)a2->IoStatus.Information;
    v56 = v55;
    v57 = 0;
    if ( *(_WORD *)v55 )
    {
      do
      {
        v58 = WStrLen(v55);
        v61 = v58 + v57 + 15;
        v57 = v61 + 14;
        if ( !v4 )
          v57 = v61;
        v62 = (unsigned int)(v58 + 1);
        v63 = *(_WORD *)(v59 + 2 * v62) == v60;
        v55 = (char *)(v59 + 2 * v62);
      }
      while ( !v63 );
    }
    v64 = (unsigned int)(v57 + 1);
    v65 = (char *)ExAllocatePoolWithTag(
                    (POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext,
                    2LL * (unsigned int)v64,
                    0x43627355u);
    appended = v65;
    if ( v65 )
    {
      memset(v65, 0, 2LL * (unsigned int)v64);
      v68 = L"&MAUSB&MI_%02x";
      if ( !v4 )
        v68 = L"&MI_%02x";
      v69 = appended;
      RtlStringCchPrintfW(&DestinationString.Length, 0x10uLL, v68, v54);
      v70 = v56;
      v71 = (unsigned int)WStrLen(&DestinationString) + 1;
      if ( !*(_WORD *)v56 )
        goto LABEL_130;
      while ( 1 )
      {
        v72 = WStrLen(v56);
        v75 = v72;
        if ( v72 + (unsigned int)v73 > (unsigned int)v64 )
          break;
        v76 = (unsigned int)v64;
        if ( (unsigned __int64)(v64 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v64 )
            *(_WORD *)v69 = v74;
        }
        else
        {
          v77 = v69;
          do
          {
            if ( !(v76 + 2147483646LL - (unsigned int)v64) )
              break;
            v78 = *(_WORD *)((char *)v77 + v56 - v69);
            if ( !v78 )
              break;
            *v77++ = v78;
            --v76;
          }
          while ( v76 );
          v79 = v77 - 1;
          if ( v76 )
            v79 = v77;
          LOWORD(v74) = 0;
          *v79 = 0;
        }
        v80 = (unsigned int)(v64 - v75);
        v56 += 2 * (unsigned int)(v75 + 1);
        v81 = (unsigned int)v80;
        v82 = &v69[2 * v75];
        if ( (unsigned __int64)(v80 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v80 )
            *(_WORD *)v82 = v74;
        }
        else
        {
          v83 = &v69[2 * v75];
          do
          {
            if ( !(v81 + 2147483646LL - (unsigned int)v80) )
              break;
            v84 = *(_WORD *)&v83[(char *)&DestinationString - v82];
            if ( !v84 )
              break;
            *(_WORD *)v83 = v84;
            v83 += 2;
            --v81;
          }
          while ( v81 );
          v85 = v83 - 2;
          if ( v81 )
            v85 = v83;
          *(_WORD *)v85 = 0;
        }
        v64 = (unsigned int)(v80 - v71);
        v69 = &v82[2 * v71];
        if ( !*(_WORD *)v56 )
          goto LABEL_130;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_ddd(
          WPP_MAIN_CB.Dpc.ProcessorHistory,
          v73,
          v74,
          0xCu,
          (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
          v64,
          v72,
          v71);
      ExFreePoolWithTag(appended, 0x43627355u);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v66) = 2;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Dpc.ProcessorHistory,
          v66,
          8,
          11,
          (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
      }
      v70 = v56;
    }
    appended = 0LL;
LABEL_130:
    if ( *(_QWORD *)(v3 + 32) && appended )
    {
      ExFreePoolWithTag(v70, 0);
      v70 = appended;
      appended = (char *)AppendPdoIds(appended);
    }
    ExFreePoolWithTag(v70, 0);
    if ( appended )
    {
      v153->IoStatus.Information = (unsigned __int64)appended;
      return 0;
    }
    else
    {
      v153->IoStatus.Information = 0LL;
      return (unsigned __int32)-1073741823;
    }
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      if ( v14 )
      {
        RtlStringCchPrintfW(v14, 5uLL, L"%04x", *(_DWORD *)(a1 + 8) + (*(_BYTE *)(a1 + 303) != 0 ? 0xC000 : 0));
        a2->IoStatus.Information = (unsigned __int64)v14;
        return 0;
      }
      else
      {
        Status = -1073741670;
        a2->IoStatus.Information = 0LL;
      }
    }
    else
    {
      return (unsigned __int32)a2->IoStatus.Status;
    }
    return Status;
  }
  if ( *(_QWORD *)(v3 + 48) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
  {
    v15 = IsMSOSCompatibleIDFlagSet(a1);
    if ( v15 )
    {
      v17 = (void *)PrependMSOSCompatibleIDs(a1);
    }
    else
    {
      v18 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 40) + 2LL, 0x43627355u);
      v17 = v18;
      if ( v18 )
      {
        memset(v18, 0, *(unsigned __int16 *)(v3 + 40) + 2LL);
        memmove(v17, *(const void **)(v3 + 48), *(unsigned __int16 *)(v3 + 40));
      }
    }
    if ( v17 )
    {
      a2->IoStatus.Information = (unsigned __int64)v17;
      Status = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = "custom & MSOS comaptibleID";
        if ( !v15 )
          v19 = "custom compatibleID";
        WPP_RECORDER_SF_sq(
          *(_QWORD *)(a1 + 392),
          (__int64)v19,
          (__int64)"custom compatibleID",
          0LL,
          InterfaceClass,
          v19);
      }
    }
    else
    {
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = "custom & MSOS compatibleID";
        if ( !v15 )
          v20 = "custom compatibleID";
        WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), v16, (__int64)"custom compatibleID", 0LL, InterfaceClass, v20);
      }
    }
    return Status;
  }
  v21 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v3 + 8);
  if ( !v21 )
  {
    Status = -1073741670;
    a2->IoStatus.Information = 0LL;
    return Status;
  }
  v22 = 0LL;
  v23 = *(_QWORD *)(v2 + 1120);
  *(_QWORD *)&Object.Header.Lock = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  if ( *(_QWORD *)(v2 + 1128) )
  {
    GetFunctionMsOs20CompatibleIDs(a1, &Object, &DestinationString, v23);
    v22 = *(_QWORD *)&Object.Header.Lock;
    v8 = *(char **)&DestinationString.Length;
  }
  else if ( v23 )
  {
    v24 = 0;
    if ( *(_BYTE *)(v23 + 8) )
    {
      while ( 1 )
      {
        v25 = v23 + 24LL * v24;
        if ( *(unsigned __int8 *)(v25 + 16) == *(_DWORD *)(a1 + 8) )
          break;
        if ( ++v24 >= *(unsigned __int8 *)(v23 + 8) )
          goto LABEL_39;
      }
      v22 = v25 + 18;
      v8 = (char *)(v25 + 26);
    }
  }
LABEL_39:
  if ( *(_BYTE *)(a1 + 304) )
  {
    v21 = USBD_ParseConfigurationDescriptorEx(
            *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
            v21,
            v21->bInterfaceNumber,
            *(unsigned __int8 *)(a1 + 304),
            -1,
            -1,
            -1);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&WPP_MAIN_CB.Reserved,
      0x11B1074u,
      0LL,
      0LL,
      (__int64)&Feature_IPPoverUSB_logged_traits,
      0,
      InterfaceProtocol);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)(&WPP_MAIN_CB.Reserved + 1),
      0x14FE94Du,
      0LL,
      0LL,
      (__int64)&Feature_WcosIPPoverUSB_logged_traits,
      1u,
      InterfaceProtocola);
    if ( !IHVPrinterDriversAllowed()
      && v21->bInterfaceClass == 7
      && v21->bInterfaceSubClass == 1
      && v21->bInterfaceProtocol == 4 )
    {
      if ( IHVPrinterDriversAllowed() )
      {
        if ( v22 && !PreferIppUsb() )
          v21 = USBD_ParseConfigurationDescriptorEx(
                  *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
                  ***(PVOID ***)(v3 + 8),
                  v21->bInterfaceNumber,
                  0,
                  -1,
                  -1,
                  -1);
      }
      else
      {
        v22 = 0LL;
        v8 = 0LL;
      }
    }
  }
  v26 = *(_BYTE **)(v3 + 16);
  bInterfaceClass = v21->bInterfaceClass;
  bInterfaceSubClass = v21->bInterfaceSubClass;
  bInterfaceProtocol = v21->bInterfaceProtocol;
  v145 = bInterfaceClass;
  if ( v26 )
  {
    bInterfaceClass = v26[4];
    bInterfaceSubClass = v26[5];
    bInterfaceProtocol = v26[6];
    v145 = bInterfaceClass;
  }
  *(_DWORD *)&DestinationString.Length = 0;
  v30 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
  v147 = NibbleW[bInterfaceClass & 0xF];
  v148 = NibbleW[(unsigned __int64)bInterfaceSubClass >> 4];
  v149 = NibbleW[bInterfaceSubClass & 0xF];
  v150 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
  v151 = NibbleW[bInterfaceProtocol & 0xF];
  P = (PVOID)BuildMSOSCompatibleIDs(v22, v8, 144LL, &DestinationString);
  v31 = (char *)P;
  if ( P )
  {
    v32 = v147;
    v33 = (unsigned __int64)*(unsigned int *)&DestinationString.Length >> 1;
    v34 = (unsigned __int64)(unsigned int)(*(_DWORD *)&DestinationString.Length + 144) >> 1;
    *(_OWORD *)((char *)P + 2 * v33) = xmmword_1C001B0A0;
    *(_OWORD *)&v31[2 * v33 + 16] = xmmword_1C001B0B0;
    *(_OWORD *)&v31[2 * v33 + 32] = xmmword_1C001B0C0;
    *(_OWORD *)&v31[2 * v33 + 48] = xmmword_1C001B0D0;
    *(_OWORD *)&v31[2 * v33 + 64] = xmmword_1C001B0E0;
    *(_OWORD *)&v31[2 * v33 + 80] = xmmword_1C001B0F0;
    *(_OWORD *)&v31[2 * v33 + 96] = xmmword_1C001B100;
    *(_OWORD *)&v31[2 * v33 + 112] = xmmword_1C001B110;
    *(_OWORD *)&v31[2 * v33 + 128] = xmmword_1C001B120;
    *(_WORD *)&v31[2 * v33 + 138] = v32;
    *(_WORD *)&v31[2 * v33 + 88] = v32;
    *(_WORD *)&v31[2 * v33 + 22] = v32;
    v35 = v148;
    *(_WORD *)&v31[2 * v33 + 110] = v148;
    *(_WORD *)&v31[2 * v33 + 44] = v35;
    v36 = v149;
    *(_WORD *)&v31[2 * v33 + 112] = v149;
    *(_WORD *)&v31[2 * v33 + 46] = v36;
    *(_WORD *)&v31[2 * v33 + 60] = v150;
    *(_WORD *)&v31[2 * v33 + 62] = v151;
    *(_WORD *)&v31[2 * v33 + 136] = v30;
    *(_WORD *)&v31[2 * v33 + 86] = v30;
    *(_WORD *)&v31[2 * v33 + 20] = v30;
    *(_WORD *)&v31[2 * v34] = 0;
  }
  v37 = v31;
  *(_OWORD *)&Object.Header.Lock = 0LL;
  DestinationString = 0LL;
  Flink = (_LIST_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
  Object.Header.WaitListHead.Flink = Flink;
  if ( Flink )
  {
    *Flink = 0LL;
    Flink = Object.Header.WaitListHead.Flink;
  }
  HIWORD(Object.Header.LockNV) = 16;
  if ( Flink )
  {
    if ( v145 == 1 && (bInterfaceProtocol & 0xDF) == 0 )
    {
      if ( GetControllerSuffix(&Object, a1) )
      {
        v39 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0xC0uLL, 0x43627355u);
        DestinationString.Buffer = v39;
        Buffer = v39;
        if ( v39 )
          memset(v39, 0, 0xC0uLL);
        Flink = Object.Header.WaitListHead.Flink;
        DestinationString.MaximumLength = 192;
        if ( !Object.Header.WaitListHead.Flink )
          goto LABEL_65;
        if ( RtlUnicodeStringPrintf(
               &DestinationString,
               L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
               1LL) >= 0 )
        {
          v37 = AppendPdoIdsReverse(v37, (const void **)&DestinationString);
          ExFreePoolWithTag(P, 0x43627355u);
        }
      }
      Flink = Object.Header.WaitListHead.Flink;
    }
    Buffer = DestinationString.Buffer;
LABEL_65:
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0x43627355u);
      Flink = Object.Header.WaitListHead.Flink;
    }
    if ( Flink )
      ExFreePoolWithTag(Flink, 0x43627355u);
    if ( *(_QWORD *)(v3 + 48) && v37 )
    {
      v41 = AppendPdoIds(v37);
      v42 = v37;
      v37 = (char *)v41;
      ExFreePoolWithTag(v42, 0x43627355u);
    }
    Status = 0;
    v153->IoStatus.Information = (unsigned __int64)v37;
    if ( !v37 )
      return (unsigned __int32)-1073741670;
  }
  return Status;
}
