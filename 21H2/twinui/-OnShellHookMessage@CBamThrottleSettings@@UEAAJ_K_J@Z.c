/*
 * XREFs of ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18004E7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18004EF30 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18007E06C (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18007E194 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::OnShellHookMessage(CBamThrottleSettings *this, __int64 a2, HWND a3)
{
  HANDLE v6; // r12
  void *v7; // r15
  HWND v8; // r13
  int v9; // r14d
  int v10; // edi
  HANDLE v12; // rax
  char *v13; // r8
  unsigned __int64 v14; // rdx
  char *v15; // r13
  char v16; // cl
  unsigned __int64 v17; // r10
  __int64 v18; // r9
  char **v19; // rcx
  char *v20; // rcx
  char v21; // si
  NTSTATUS v22; // eax
  __int64 v23; // rdx
  char *v24; // rax
  char *v25; // rdx
  unsigned __int64 v26; // rax
  char **v27; // r8
  char **v28; // rax
  int v29; // ecx
  signed int LastError; // eax
  void *v31; // rax
  DWORD dwProcessId; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v33; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD v37; // [rsp+68h] [rbp-98h] BYREF
  signed int v38; // [rsp+6Ch] [rbp-94h] BYREF
  _FILETIME pftDueTime; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK v46; // [rsp+F0h] [rbp-10h] BYREF
  __int128 InputBuffer; // [rsp+100h] [rbp+0h] BYREF
  __int64 v48; // [rsp+110h] [rbp+10h]
  void *UserData; // [rsp+120h] [rbp+20h] BYREF
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  void *v52; // [rsp+130h] [rbp+30h]
  int v53; // [rsp+138h] [rbp+38h]
  int v54; // [rsp+13Ch] [rbp+3Ch]
  DWORD *v55; // [rsp+140h] [rbp+40h]
  __int64 v56; // [rsp+148h] [rbp+48h]
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  void *v59; // [rsp+160h] [rbp+60h] BYREF
  int v60; // [rsp+168h] [rbp+68h]
  int v61; // [rsp+16Ch] [rbp+6Ch]
  void *v62; // [rsp+170h] [rbp+70h]
  int v63; // [rsp+178h] [rbp+78h]
  int v64; // [rsp+17Ch] [rbp+7Ch]
  DWORD *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]
  signed int *v67; // [rsp+190h] [rbp+90h]
  __int64 v68; // [rsp+198h] [rbp+98h]

  v42 = -2LL;
  v6 = 0LL;
  v7 = 0LL;
  GetWindowThreadProcessId(a3, &dwProcessId);
  if ( (unsigned int)dword_1805B8C88 > 5 )
  {
    v36 = a2;
    v35 = dwProcessId;
    v57 = &v36;
    v58 = 4LL;
    v55 = &v35;
    v56 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805B8C90;
    v50 = *(unsigned __int16 *)off_1805B8C90;
    v51 = 2;
    v52 = &unk_1804E1037;
    v53 = 35;
    v54 = 1;
    v33 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v8 = (HWND)*((_QWORD *)this + 21);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  if ( ((a2 - 17) & 0xFFFFFFFFFFFFFFF9uLL) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    if ( a3 == *((HWND *)this + 20) )
      CBamThrottleSettings::WindowsSyncAndReport((LPARAM)this - 136, 0, 1);
    else
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    goto LABEL_6;
  }
  GetWindowThreadProcessId(v8, &v37);
  if ( v37 == dwProcessId )
  {
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  InputBuffer = 0LL;
  v48 = 0LL;
  v12 = OpenProcess(0x2000u, 0, dwProcessId);
  v7 = v12;
  if ( v12 )
  {
    *((_QWORD *)&InputBuffer + 1) = v12;
    LODWORD(v48) = 4;
  }
  else
  {
    DWORD2(InputBuffer) = dwProcessId;
    LODWORD(v48) = 5;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( (unsigned int)dword_1805B8C88 > 5 )
    {
      v38 = LastError;
      v33 = dwProcessId;
      v67 = &v38;
      v68 = 4LL;
      v65 = &v33;
      v66 = 4LL;
      *(_DWORD *)&v41.Id = 184549376;
      *(_DWORD *)&v41.Level = 5;
      v41.Keyword = 0LL;
      v59 = off_1805B8C90;
      v60 = *(unsigned __int16 *)off_1805B8C90;
      v61 = 2;
      v62 = &unk_1804E1066;
      v63 = 36;
      v64 = 1;
      v35 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v41, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v59);
    }
  }
  LODWORD(InputBuffer) = 1;
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v33 = dwProcessId;
  v13 = (char *)this + 112;
  v14 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33);
  FileHandle = (HANDLE)v14;
  v15 = 0LL;
  v16 = *((_BYTE *)this + 144);
  v17 = 8LL << v16;
  v18 = *((_QWORD *)this + 16);
  if ( !v18 )
  {
    if ( v17 > 0xFFFFFFFFFFFFFFFLL )
    {
      v31 = 0LL;
    }
    else
    {
      v31 = operator new(16 * v17, (const struct std::nothrow_t *)&std::nothrow);
      v13 = (char *)this + 112;
    }
    *((_QWORD *)v13 + 2) = v31;
    if ( !v31 )
      goto LABEL_23;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(v13);
LABEL_33:
    v24 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v24;
    if ( !v24 )
      goto LABEL_23;
    *((_DWORD *)v24 + 6) = v33;
    v24[28] = 0;
    v26 = (unsigned __int64)FileHandle;
    *((_QWORD *)v25 + 2) = FileHandle;
    v27 = (char **)(*((_QWORD *)this + 16) + 16 * (v26 & ((8LL << *((_BYTE *)this + 144)) - 1)));
    if ( !v15 )
    {
      *v27 = v25;
      v15 = (char *)this + 112;
LABEL_36:
      v27[1] = v25;
      goto LABEL_37;
    }
    if ( *v27 == v15 )
    {
      *v27 = v25;
    }
    else if ( *(char **)v27[1] == v15 )
    {
      goto LABEL_36;
    }
LABEL_37:
    v28 = (char **)*((_QWORD *)v15 + 1);
    *((_QWORD *)v25 + 1) = v28;
    *(_QWORD *)v25 = v15;
    *v28 = v25;
    *((_QWORD *)v15 + 1) = v25;
    ++*((_QWORD *)this + 17);
    v29 = *((unsigned __int8 *)this + 144);
    if ( (unsigned __int64)*((unsigned __int8 *)this + 145) < *((_QWORD *)this + 17) >> v29 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        (char *)this + 112,
        (unsigned int)(v29 + 1));
    goto LABEL_23;
  }
  v19 = (char **)(v18 + 16 * (v14 & ((8LL << v16) - 1)));
  if ( !*v19 )
    goto LABEL_33;
  v15 = *v19;
  v20 = *(char **)v19[1];
  if ( v15 == v20 )
    goto LABEL_33;
  while ( 1 )
  {
    if ( *((_QWORD *)v15 + 2) >= v14 )
    {
      if ( *((_QWORD *)v15 + 2) > v14 )
        goto LABEL_33;
      if ( dwProcessId == *((_DWORD *)v15 + 6) )
        break;
    }
    v15 = *(char **)v15;
    if ( v15 == v20 )
      goto LABEL_33;
  }
LABEL_23:
  if ( ((a2 - 19) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
  {
    v21 = 0;
  }
  else
  {
    *((_QWORD *)this + 21) = a3;
    v21 = 1;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v22 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v9 = v22 | 0x10000000;
  if ( v22 < 0 )
  {
    if ( FileHandle )
      NtClose(FileHandle);
  }
  else
  {
    v6 = FileHandle;
    FileHandle = 0LL;
    v9 = 0;
  }
  if ( v9 >= 0 )
    v9 = NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v46, 0x220004u, &InputBuffer, 0x18u, 0LL, 0) | 0x10000000;
  if ( v21 )
  {
    CBamThrottleSettings::WindowsSyncAndReport((LPARAM)this - 136, 1, 0);
    goto LABEL_9;
  }
LABEL_7:
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v10 = *((_DWORD *)this + 39);
  *((_DWORD *)this + 39) = 1;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  if ( !v10 )
  {
    v23 = *((unsigned int *)this + 49);
    pftDueTime = (_FILETIME)(-10000 * v23);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 4), &pftDueTime, 0, v23);
  }
LABEL_9:
  if ( v6 )
    NtClose(v6);
  if ( v7 )
    CloseHandle(v7);
  return (unsigned int)v9;
}
