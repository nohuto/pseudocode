/*
 * XREFs of WfpAlepReAuthTelemetry @ 0x1C0008870
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0007800 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00926E0 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

char __fastcall WfpAlepReAuthTelemetry(unsigned __int64 a1, int a2, __int16 a3, __int16 a4)
{
  unsigned __int64 v4; // rdi
  void (__fastcall *v7)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  int v9; // r15d
  int v10; // esi
  int v11; // ebx
  unsigned __int64 v12; // rcx
  ULONGLONG v13; // rdx
  int v14; // r8d
  char *v15; // rdx
  char v16; // al
  char v19; // cl
  char v20; // al
  char v21; // r9
  __int64 v22; // rax
  char UserDataCount; // [rsp+28h] [rbp-E0h]
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h]
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  void *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v38; // [rsp+A0h] [rbp-68h]
  int v39; // [rsp+A4h] [rbp-64h]
  void *v40; // [rsp+A8h] [rbp-60h]
  int v41; // [rsp+B0h] [rbp-58h]
  int v42; // [rsp+B4h] [rbp-54h]
  __int64 *v43; // [rsp+B8h] [rbp-50h]
  _QWORD v44[17]; // [rsp+C0h] [rbp-48h]

  v32 = 0LL;
  v4 = 0LL;
  v26 = a2;
  LOBYTE(v7) = dword_1C01FE7B8 != 0;
  v9 = 1;
  if ( dword_1C01FE7B8 )
  {
    v10 = 85;
    v11 = 82;
    if ( a3 != 2 )
    {
      v10 = 89;
      v11 = 86;
    }
    do
      v9 &= KfdIsLayerEmpty((unsigned __int16)v11++);
    while ( v11 <= v10 );
    v7 = (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))KeQueryInterruptTimePrecise(&v32);
    if ( (unsigned __int64)v7 > a1 )
    {
      v12 = (unsigned __int64)v7 - a1;
      LOBYTE(v7) = -51 * ((_BYTE)v7 - a1);
      v4 = v12 / 0xA;
    }
    if ( (unsigned int)dword_1C01FE7B8 > 5 )
    {
      LOBYTE(v7) = tlgKeywordOn((__int64)&dword_1C01FE7B8, 0x400000000000LL);
      if ( (_BYTE)v7 )
      {
        v34 = v4;
        v35 = v4;
        v43 = &v33;
        v36 = v4;
        v44[1] = &v34;
        v33 = 1LL;
        v44[3] = &v35;
        v44[5] = &v36;
        v27 = v26;
        v44[7] = &v27;
        v44[9] = &v25;
        v44[11] = &v26;
        v44[13] = &v28;
        v44[15] = &v29;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C01FE7C0;
        v44[0] = 8LL;
        v44[2] = 8LL;
        v44[4] = 8LL;
        v44[6] = 8LL;
        v44[8] = 4LL;
        LOWORD(v25) = a3;
        v44[10] = 2LL;
        LOWORD(v26) = a4;
        v44[12] = 2LL;
        v28 = 1;
        v44[14] = 4LL;
        v29 = v9;
        v44[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = v13;
        v38 = *(unsigned __int16 *)off_1C01FE7C0;
        v40 = &unk_1C01CED38;
        v39 = 2;
        v41 = 183;
        v42 = 1;
        LODWORD(v31) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        v7 = TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FE7E0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          LOBYTE(v14) = 0;
          v15 = (char *)&unk_1C01CED3A;
          do
            v16 = *v15++;
          while ( v16 < 0 );
          while ( *v15++ )
            ;
          if ( v15 >= (char *)&unk_1C01CEDEF )
            goto LABEL_28;
          do
          {
            while ( *v15++ )
              ;
            v19 = *v15;
            v20 = 0;
            ++v15;
            if ( v19 < 0 )
            {
              v20 = *v15;
              v19 &= ~0x80u;
              ++v15;
            }
            if ( v20 >= 0 )
              break;
            while ( 1 )
            {
              v21 = *v15;
              if ( *v15 >= 0 )
                break;
              if ( *v15 != (char)0x80 )
                goto LABEL_26;
              ++v15;
            }
            if ( v19 != 9 )
              break;
            if ( (unsigned __int8)(v21 - 113) > 2u )
              break;
            v22 = (unsigned __int8)v14;
            LOBYTE(v14) = v14 + 1;
            BYTE5(v44[2 * v22]) = v21;
          }
          while ( v15 < (char *)&unk_1C01CEDEF );
LABEL_26:
          if ( (_BYTE)v14 )
          {
            UserDataCount = v14;
            LOBYTE(v14) = 11;
            LOBYTE(v7) = InsertEventEntryInLookUpTable(
                           (unsigned int)&dword_1C01FE7B8,
                           (unsigned int)&EventDescriptor,
                           v14,
                           (unsigned int)&UserData,
                           UserDataCount);
          }
          else
          {
LABEL_28:
            LOBYTE(v7) = EtwWriteTransfer(
                           RegHandle,
                           &EventDescriptor,
                           0LL,
                           0LL,
                           0xBu,
                           (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  return (char)v7;
}
