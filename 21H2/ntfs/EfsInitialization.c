/*
 * XREFs of EfsInitialization @ 0x1C01B2528
 * Callers:
 *     NtfsLoadAddOns @ 0x1C01B2460 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitFekProtection @ 0x1C00321D0 (EfsInitFekProtection.c)
 *     EfsInitXtsAes @ 0x1C0032D4C (EfsInitXtsAes.c)
 *     EfsInitAes @ 0x1C0032E50 (EfsInitAes.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C01B2AE0 (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C01B2B44 (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C01B2C68 (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C01B2D6C (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C01B2F6C (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     EfsRpcUnInit @ 0x1C0290908 (EfsRpcUnInit.c)
 */

__int64 EfsInitialization()
{
  _DWORD *PoolWithTag; // rbx
  int inited; // ebx
  NTSTATUS v2; // eax
  int v4; // ecx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v6 = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  ResultLength = 0;
  v7 = 0LL;
  IoStatusBlock = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C00961B0);
  stru_1C0096310.Owner = 0LL;
  stru_1C0096310.Count = 1;
  stru_1C0096310.Contention = 0;
  KeInitializeEvent(&stru_1C0096310.Event, SynchronizationEvent, 0);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C00960B0);
  memset(&EfsData, 0, 0x4C0uLL);
  dword_1C00AF9C4 = 50000000;
  stru_1C00AFDB8.Count = 1;
  stru_1C00AFDB8.Owner = 0LL;
  stru_1C00AFDB8.Contention = 0;
  KeInitializeEvent(&stru_1C00AFDB8.Event, SynchronizationEvent, 0);
  stru_1C00AFE10.Count = 1;
  stru_1C00AFE10.Owner = 0LL;
  stru_1C00AFE10.Contention = 0;
  KeInitializeEvent(&stru_1C00AFE10.Event, SynchronizationEvent, 0);
  qword_1C00AFDF0 = 0LL;
  dword_1C00AFDF8 = 0;
  qword_1C00AFE00 = 0LL;
  dword_1C00AFE08 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x400uLL, 0x6D736645u);
    if ( PoolWithTag )
    {
      RtlInitUnicodeString(&DestinationString, L"MaximumBlob");
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             &ResultLength) >= 0
        && PoolWithTag[3] )
      {
        byte_1C00AFD05 = 1;
      }
      RtlInitUnicodeString(&DestinationString, L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             &ResultLength) >= 0 )
      {
        v4 = PoolWithTag[3];
        if ( (unsigned int)(v4 - 2) <= 0x1C )
          dword_1C00AF9C4 = 10000000 * v4;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 79695364;
  byte_1C00AFD04 = 0;
  dword_1C00AFD08 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_1C00AFB58.Count = 1;
  qword_1C00AFB08 = (__int64)&qword_1C00AFB00;
  qword_1C00AFB00 = (__int64)&qword_1C00AFB00;
  stru_1C00AFB58.Owner = 0LL;
  qword_1C00AFB50 = (__int64)&qword_1C00AFB48;
  qword_1C00AFB48 = (__int64)&qword_1C00AFB48;
  stru_1C00AFB58.Contention = 0;
  KeInitializeEvent(&stru_1C00AFB58.Event, SynchronizationEvent, 0);
  stru_1C00AFB10.Count = 1;
  stru_1C00AFB10.Owner = 0LL;
  stru_1C00AFB10.Contention = 0;
  KeInitializeEvent(&stru_1C00AFB10.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C00AFA80, 0LL, 0LL, 0x200u, 0x40uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C00AFBC0, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C00AFC40, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_23;
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_23;
  inited = EfsInitAes(&hAlgorithm, &dword_1C00AFCC8, &cbKeyObject);
  if ( inited < 0 )
    goto LABEL_23;
  inited = EfsInitXtsAes(&qword_1C00AFCD0, (UCHAR *)&dword_1C00AFCD8);
  if ( inited < 0 )
    goto LABEL_23;
  inited = EfsInitFekProtection();
  if ( inited < 0 )
    goto LABEL_23;
  EfsInitFips();
  RtlInitUnicodeString(&v7, L"\\EFSInitEvent");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v7;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwCreateEvent(&Handle, 2u, &ObjectAttributes, NotificationEvent, 0);
  inited = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -1073741771 )
      inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
      goto LABEL_23;
  }
  inited = EfsRpcInit();
  if ( inited < 0 )
  {
LABEL_23:
    EfsRpcUnInit();
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( qword_1C00AFCD0 )
      BCryptCloseAlgorithmProvider(qword_1C00AFCD0, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C00AFA80);
    ExDeletePagedLookasideList(&stru_1C00AFBC0);
    ExDeleteNPagedLookasideList(&stru_1C00AFC40);
    memset(&EfsData, 0, 0x4C0uLL);
  }
  else
  {
    EfspTriggerServiceIfRequired();
    byte_1C00AFD04 = 1;
  }
  return (unsigned int)inited;
}
