/*
 * XREFs of ?OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z @ 0x100BB850
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z @ 0x100BB490 (-OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAE_NE@Z @ 0x100E40F3 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAEXXZ @ 0x100E41BC (-_InitBuckets@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __allmul @ 0x10127C00 (__allmul.c)
 */

HWND __stdcall CBamThrottleSettings::OnShellHookMessage(CBamThrottleSettings *this, DWORD a2, HWND hWnd)
{
  int v3; // edi
  HANDLE v5; // eax
  char *v6; // edx
  char v7; // cl
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // eax
  _DWORD *v11; // ecx
  int v12; // edx
  NTSTATUS v13; // ebx
  HANDLE v14; // eax
  HWND v15; // ebx
  DWORD v16; // edi
  HWND LastError; // eax
  _DWORD *v18; // eax
  _DWORD *v19; // edx
  HWND v20; // eax
  _DWORD *v21; // eax
  char *v22; // ecx
  _DWORD *v23; // eax
  char v24; // cl
  void *v25; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+10h] [ebp-128h] BYREF
  _UNICODE_STRING v27; // [esp+20h] [ebp-118h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+28h] [ebp-110h] BYREF
  EVENT_DESCRIPTOR v29; // [esp+40h] [ebp-F8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+50h] [ebp-E8h] BYREF
  _FILETIME pftDueTime; // [esp+64h] [ebp-D4h] BYREF
  DWORD v32; // [esp+6Ch] [ebp-CCh] BYREF
  HANDLE hObject; // [esp+70h] [ebp-C8h]
  HANDLE Handle; // [esp+74h] [ebp-C4h]
  HWND v35; // [esp+78h] [ebp-C0h]
  DWORD v36; // [esp+7Ch] [ebp-BCh] BYREF
  DWORD v37; // [esp+80h] [ebp-B8h] BYREF
  DWORD v38; // [esp+84h] [ebp-B4h] BYREF
  DWORD dwProcessId; // [esp+88h] [ebp-B0h] BYREF
  int v40; // [esp+8Ch] [ebp-ACh]
  HANDLE FileHandle; // [esp+90h] [ebp-A8h] BYREF
  char v42; // [esp+97h] [ebp-A1h]
  HWND v43; // [esp+98h] [ebp-A0h] BYREF
  int InputBuffer; // [esp+9Ch] [ebp-9Ch] BYREF
  DWORD v45; // [esp+A0h] [ebp-98h]
  int v46; // [esp+A4h] [ebp-94h]
  _DWORD v47[16]; // [esp+A8h] [ebp-90h] BYREF
  _DWORD v48[20]; // [esp+E8h] [ebp-50h] BYREF

  v35 = hWnd;
  v42 = 0;
  Handle = 0;
  hObject = 0;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    v38 = dwProcessId;
    v48[12] = &v37;
    v48[8] = &v38;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v48[0] = off_10439B5C;
    v37 = a2;
    v48[13] = 0;
    v48[14] = 4;
    v48[15] = 0;
    v48[9] = 0;
    v48[10] = 4;
    v48[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v48[1] = 0;
    v48[2] = *(unsigned __int16 *)off_10439B5C;
    v48[3] = 2;
    v48[4] = byte_10050CB9;
    v48[5] = 0;
    v48[6] = 35;
    v48[7] = 1;
    v40 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(qword_10439B70, &EventDescriptor, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v48);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  v43 = (HWND)*((_DWORD *)this + 23);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  if ( a2 != 19 && a2 != 17 && a2 != 21 && a2 != 23 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 6);
    if ( v35 == *((HWND *)this + 22) )
      CBamThrottleSettings::WindowsSyncAndReport((CBamThrottleSettings *)((char *)this - 68), 0, 1);
    else
      ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
    goto LABEL_9;
  }
  GetWindowThreadProcessId(v43, &v32);
  if ( v32 == dwProcessId )
  {
LABEL_9:
    v43 = 0;
    goto LABEL_10;
  }
  v5 = OpenProcess(0x2000u, 0, dwProcessId);
  hObject = v5;
  if ( v5 )
  {
    v45 = (DWORD)v5;
    v46 = 4;
  }
  else
  {
    v45 = dwProcessId;
    v46 = 5;
    LastError = (HWND)GetLastError();
    if ( (int)LastError > 0 )
      LastError = (HWND)((unsigned __int16)LastError | 0x80070000);
    if ( (unsigned int)dword_10439B58 > 5 )
    {
      v43 = LastError;
      v36 = dwProcessId;
      v47[12] = &v43;
      v47[8] = &v36;
      *(_DWORD *)&v29.Level = 5;
      v47[0] = off_10439B5C;
      v47[13] = 0;
      v47[14] = 4;
      v47[15] = 0;
      v47[9] = 0;
      v47[10] = 4;
      v47[11] = 0;
      *(_DWORD *)&v29.Id = 184549376;
      v29.Keyword = 0LL;
      v47[1] = 0;
      v47[2] = *(unsigned __int16 *)off_10439B5C;
      v47[3] = 2;
      v47[4] = &unk_10050CE8;
      v47[5] = 0;
      v47[6] = 36;
      v47[7] = 1;
      v40 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
      EventWriteTransfer(qword_10439B70, &v29, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v47);
    }
  }
  InputBuffer = 1;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  v37 = dwProcessId;
  v48[19] = -1;
  v6 = (char *)this + 60;
  v38 = 0;
  v43 = (HWND)((-1028477387
              * ((-2048144789 * (dwProcessId ^ HIWORD(dwProcessId))) ^ ((-2048144789
                                                                       * (dwProcessId ^ HIWORD(dwProcessId))) >> 13))) ^ ((-1028477387 * ((-2048144789 * (dwProcessId ^ HIWORD(dwProcessId))) ^ ((-2048144789 * (dwProcessId ^ HIWORD(dwProcessId))) >> 13))) >> 16));
  v7 = *((_BYTE *)this + 76);
  FileHandle = (HANDLE)8;
  v8 = 8 << v7;
  v9 = *((_DWORD *)this + 17);
  v36 = v8;
  v10 = (unsigned int)v43 & (v8 - 1);
  if ( !v9 )
  {
    if ( v36 > 0x1FFFFFFF )
    {
      v25 = 0;
    }
    else
    {
      v25 = operator new(8 * v36, (const struct std::nothrow_t *)std::nothrow);
      v6 = (char *)this + 60;
    }
    *((_DWORD *)v6 + 2) = v25;
    if ( !v25 )
      goto LABEL_26;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_InitBuckets(v6);
LABEL_41:
    v18 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
    v19 = v18;
    if ( !v18 )
      goto LABEL_26;
    v18[3] = v37;
    v20 = v43;
    *((_BYTE *)v19 + 16) = 0;
    v19[2] = v20;
    FileHandle = (HANDLE)((_DWORD)FileHandle << *((_BYTE *)this + 76));
    v21 = (_DWORD *)(*((_DWORD *)this + 17) + 8 * ((unsigned int)v20 & ((unsigned int)FileHandle - 1)));
    v22 = (char *)v38;
    v40 = (int)v21;
    if ( !v38 )
    {
      *v21 = v19;
      v22 = (char *)this + 60;
LABEL_44:
      v21[1] = v19;
      goto LABEL_45;
    }
    if ( *v21 == v38 )
    {
      *v21 = v19;
    }
    else if ( *(_DWORD *)v21[1] == v38 )
    {
      v21 = (_DWORD *)v40;
      goto LABEL_44;
    }
LABEL_45:
    v23 = (_DWORD *)*((_DWORD *)v22 + 1);
    v19[1] = v23;
    *v19 = v22;
    *v23 = v19;
    *((_DWORD *)v22 + 1) = v19;
    ++*((_DWORD *)this + 18);
    v24 = *((_BYTE *)this + 76);
    if ( (unsigned int)*((unsigned __int8 *)this + 77) < *((_DWORD *)this + 18) >> v24 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(v24 + 1);
    goto LABEL_26;
  }
  v11 = *(_DWORD **)(v9 + 8 * v10);
  if ( !v11 )
    goto LABEL_41;
  v12 = *((_DWORD *)this + 17);
  v38 = (DWORD)v11;
  v40 = **(_DWORD **)(v12 + 8 * v10 + 4);
  if ( v11 == (_DWORD *)v40 )
    goto LABEL_41;
  while ( 1 )
  {
    if ( v11[2] >= (unsigned int)v43 )
    {
      if ( v11[2] > (unsigned int)v43 )
        goto LABEL_41;
      if ( v37 == v11[3] )
        break;
    }
    v11 = (_DWORD *)*v11;
    v38 = (DWORD)v11;
    if ( v11 == (_DWORD *)v40 )
      goto LABEL_41;
  }
LABEL_26:
  if ( a2 == 19 || a2 == 23 )
  {
    *((_DWORD *)this + 23) = v35;
    v42 = 1;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  FileHandle = 0;
  RtlInitUnicodeString(&v27, L"\\Device\\Bam");
  ObjectAttributes.Length = 24;
  ObjectAttributes.ObjectName = &v27;
  ObjectAttributes.RootDirectory = 0;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.SecurityDescriptor = 0;
  ObjectAttributes.SecurityQualityOfService = 0;
  v13 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, (PIO_STATUS_BLOCK)&IoStatusBlock.Information, 7u, 0x20u);
  v14 = FileHandle;
  v15 = (HWND)((unsigned int)&_ImageBase | v13);
  v43 = v15;
  if ( (int)v15 < 0 )
  {
    if ( FileHandle )
      NtClose(FileHandle);
    v14 = 0;
  }
  else
  {
    v15 = 0;
    Handle = FileHandle;
    FileHandle = 0;
    v43 = 0;
  }
  if ( (int)v15 >= 0 )
    v43 = (HWND)((unsigned int)&_ImageBase | NtDeviceIoControlFile(
                                               v14,
                                               0,
                                               0,
                                               0,
                                               &IoStatusBlock,
                                               0x220004u,
                                               &InputBuffer,
                                               0xCu,
                                               0,
                                               0));
  if ( v42 )
  {
    CBamThrottleSettings::WindowsSyncAndReport((CBamThrottleSettings *)((char *)this - 68), 1, 0);
    goto LABEL_12;
  }
LABEL_10:
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  v3 = *((_DWORD *)this + 21);
  *((_DWORD *)this + 21) = 1;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  if ( !v3 )
  {
    v16 = *((_DWORD *)this + 28);
    pftDueTime = (_FILETIME)(-10000LL * v16);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 5), &pftDueTime, 0, v16);
  }
LABEL_12:
  if ( Handle )
    NtClose(Handle);
  if ( hObject )
    CloseHandle(hObject);
  return v43;
}
