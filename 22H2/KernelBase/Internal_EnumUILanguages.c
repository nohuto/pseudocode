/*
 * XREFs of Internal_EnumUILanguages @ 0x180038FE0
 * Callers:
 *     EnumUILanguagesW @ 0x180038FC0 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x18008D0BC (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     SetupSystemLocaleHashNode @ 0x180048AC8 (SetupSystemLocaleHashNode.c)
 *     GetSystemDefaultUILanguage @ 0x18007A550 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800EEB10 (NlsDispatchAnsiEnumProc.c)
 *     RtlStringCbCopyW @ 0x1800EF174 (RtlStringCbCopyW.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  unsigned int v8; // r13d
  int v10; // edi
  int v11; // ecx
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  unsigned int v14; // edi
  LANGID SystemDefaultUILanguage; // cx
  PWCH v16; // rcx
  int v17; // eax
  void *v18; // r15
  __int64 v19; // rbx
  unsigned int v20; // r13d
  _WORD *v21; // r13
  __int64 v22; // r8
  __int64 v23; // rax
  int v25; // eax
  ULONG v26; // ecx
  __int64 v27; // rdx
  LCID v28; // eax
  PWCH Buffer; // rcx
  PWCH v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  PWCH v34; // r9
  __int64 v35; // rcx
  ULONG v36; // eax
  PVOID v37; // rax
  __int64 v38; // rbx
  PCWSTR *v39; // rbx
  int v40; // r15d
  PCWSTR v41; // r9
  DWORD v42; // eax
  int v43; // eax
  PVOID *v44; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v47[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v48; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp-80h] BYREF
  int v52; // [rsp+84h] [rbp-7Ch]
  int v53; // [rsp+88h] [rbp-78h]
  int v54; // [rsp+8Ch] [rbp-74h]
  int v55; // [rsp+90h] [rbp-70h]
  int v56; // [rsp+94h] [rbp-6Ch]
  _WORD v57[4]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v58; // [rsp+A0h] [rbp-60h]
  PVOID Heap; // [rsp+A8h] [rbp-58h]
  char v60[528]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v61[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v62[176]; // [rsp+370h] [rbp+270h] BYREF

  LODWORD(v4) = 0;
  v56 = a4;
  LanguageId = 0;
  v47[0] = 0;
  v46 = 0LL;
  v8 = 1;
  v52 = 1;
  if ( !a1 )
  {
    v26 = 87;
    goto LABEL_52;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v26 = 1004;
LABEL_52:
    SetLastError_0(v26);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  v11 = a2 | 4;
  if ( v10 )
    v11 = a2;
  v12 = v11 | 0x20;
  if ( (v11 & 0x70) != 0 )
    v12 = v11;
  if ( (v12 & 0x80u) == 0 )
    v13 = RtlpCreateProcessRegistryInfo(&v46);
  else
    v13 = RtlpInitializeLangRegistryInfo(&v46);
  if ( v13 < 0 )
  {
    v26 = RtlNtStatusToDosError(v13);
    goto LABEL_52;
  }
  v14 = v12;
  if ( (v12 & 0x40) == 0 )
    goto LABEL_16;
  P = 0LL;
  v25 = RtlpLoadMachineUIByPolicy(0LL, v46, &P);
  if ( P )
  {
    if ( !v25 )
      goto LABEL_61;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v46, &P) )
    goto LABEL_47;
  if ( P )
  {
LABEL_61:
    LOBYTE(v4) = 1;
    v27 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v28 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v46 + 24) + 16LL) + v27 + 4);
    LanguageId = v28;
    if ( !(_WORD)v28 )
      goto LABEL_47;
    if ( (v12 & 4) != 0 )
    {
      if ( (_WORD)v28 == 5120 )
      {
        LOWORD(v28) = 4096;
        LanguageId = 4096;
      }
      if ( NlsConvertIntegerToString((unsigned __int16)v28, 0x10u, 4u, v60, 0x104u) )
      {
LABEL_77:
        LOBYTE(v4) = 1;
LABEL_47:
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_49;
      }
      if ( a4 )
      {
        Buffer = (PWCH)v60;
LABEL_73:
        v32 = a1(Buffer, a3);
        goto LABEL_76;
      }
      v30 = (PWCH)v60;
    }
    else
    {
      if ( (_WORD)v28 != 4096 )
      {
        LOBYTE(v4) = 1;
        String.Buffer = (PWCH)v61;
        String.MaximumLength = 170;
        if ( RtlLCIDToCultureName(v28, &String) )
        {
          v33 = a4
              ? a1(String.Buffer, a3)
              : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, String.Buffer, 0LL, 0, 0, a3, 4);
          if ( v33 != 1 )
            return v8;
        }
        goto LABEL_47;
      }
      v31 = *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v46 + 24) + 16LL) + v27 + 6);
      if ( (__int16)v31 <= 0 )
        goto LABEL_77;
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v46 + 32) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v46 + 32) + 16LL) + 2 * v31)));
      if ( a4 )
      {
        Buffer = String.Buffer;
        goto LABEL_73;
      }
      v30 = String.Buffer;
    }
    v32 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, v30, 0LL, 0, 0, a3, 4);
LABEL_76:
    if ( v32 != 1 )
      return v8;
    goto LABEL_77;
  }
LABEL_49:
  LOBYTE(v14) = v12;
  if ( (_BYTE)v4 == 1 )
    goto LABEL_37;
  v14 = v12 | 0x20;
  LODWORD(v4) = 0;
LABEL_16:
  if ( (NtQueryInstallUILanguage(&LanguageId) & 0xC0000000) == 0xC0000000 )
  {
    SystemDefaultUILanguage = GetSystemDefaultUILanguage();
    LanguageId = SystemDefaultUILanguage;
  }
  else
  {
    SystemDefaultUILanguage = LanguageId;
  }
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) == 0 )
    goto LABEL_88;
  if ( (v14 & 4) != 0 )
  {
    if ( !NlsConvertIntegerToString(SystemDefaultUILanguage, 0x10u, 4u, v60, 0x104u) )
    {
      if ( a4 )
      {
        v16 = (PWCH)v60;
LABEL_23:
        v17 = a1(v16, a3);
        goto LABEL_24;
      }
      v34 = (PWCH)v60;
      v35 = *(unsigned int *)gpSysLocHashN;
      goto LABEL_87;
    }
LABEL_88:
    *(_WORD *)v60 = 0;
    goto LABEL_25;
  }
  String.Buffer = (PWCH)v61;
  String.MaximumLength = 170;
  if ( !RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
    goto LABEL_88;
  if ( a4 )
  {
    v16 = String.Buffer;
    goto LABEL_23;
  }
  v34 = String.Buffer;
  v35 = *(unsigned int *)gpSysLocHashN;
LABEL_87:
  v17 = NlsDispatchAnsiEnumProc(v35, a1, v14, v34, 0LL, 0, 0, a3, 4);
LABEL_24:
  if ( v17 != 1 )
    return v8;
LABEL_25:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * *(unsigned __int16 *)(*(_QWORD *)(v46 + 24) + 6LL));
  v18 = Heap;
  if ( !Heap )
  {
    v36 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v36);
    v8 = 0;
    goto LABEL_37;
  }
  v19 = v46;
  v20 = 0;
  v48 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v46 + 24) + 6LL) )
  {
LABEL_35:
    qsort(v18, (unsigned int)v4, 8uLL, QsortStringcompareFunc);
    v48 = 0;
    if ( !(_DWORD)v4 )
      goto LABEL_36;
    v39 = (PCWSTR *)v18;
    v40 = v56;
    while ( 1 )
    {
      v41 = *v39;
      if ( (v14 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v39);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_105;
        v42 = Lcid;
        if ( Lcid == 5120 )
          v42 = 4096;
        Lcid = v42;
        if ( NlsConvertIntegerToString((unsigned __int16)v42, 0x10u, 4u, v60, 0x104u) )
          goto LABEL_105;
        v41 = (PCWSTR)v60;
      }
      if ( v40 )
        v43 = a1((PWCH)v41, a3);
      else
        v43 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v14, v41, 0LL, 0, 0, a3, 4);
      if ( v43 != 1 )
      {
LABEL_106:
        v18 = Heap;
        goto LABEL_107;
      }
LABEL_105:
      ++v39;
      if ( ++v48 >= (unsigned int)v4 )
        goto LABEL_106;
    }
  }
  v54 = v14 & 0x10;
  v53 = v54 != 0 ? 34848 : 2080;
  while ( 1 )
  {
    v55 = v4;
    memset_0(v62, 0, 0xAAuLL);
    v21 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL) + 28LL * v20);
    v58 = v62;
    v57[1] = 170;
    if ( (unsigned __int16)(*v21 & v53) != 0 && (*v21 & 0x1000) == 0 )
      break;
LABEL_34:
    v23 = *(_QWORD *)(v19 + 24);
    v20 = v48 + 1;
    v48 = v20;
    if ( v20 >= *(unsigned __int16 *)(v23 + 6) )
      goto LABEL_35;
  }
  if ( (RtlpGetNameFromLangInfoNode(v19, v21, v57) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v46, v21, v47) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v22) = v54 == 0, (RtlpIsQualifiedLanguage(v46, v21, v22) & 0xC0000000) == 0xC0000000)
    || LanguageId == v47[0] )
  {
LABEL_33:
    v19 = v46;
    goto LABEL_34;
  }
  v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v57[0] + 2LL);
  v38 = (unsigned int)v4;
  *((_QWORD *)v18 + (unsigned int)v4) = v37;
  if ( v37 )
  {
    LODWORD(v4) = v4 + 1;
    if ( (int)RtlStringCbCopyW(v37, v57[0] + 2LL, v58) < 0 )
    {
      LODWORD(v4) = v55;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v18 + v38));
      *((_QWORD *)v18 + v38) = 0LL;
    }
    goto LABEL_33;
  }
  SetLastError_0(8u);
  v52 = 0;
LABEL_107:
  if ( (_DWORD)v4 )
  {
    v44 = (PVOID *)v18;
    v4 = (unsigned int)v4;
    do
    {
      if ( *v44 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v44);
        *v44 = 0LL;
      }
      ++v44;
      --v4;
    }
    while ( v4 );
  }
LABEL_36:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  v8 = v52;
LABEL_37:
  if ( (v14 & 0x80u) != 0 )
  {
    if ( v46 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
