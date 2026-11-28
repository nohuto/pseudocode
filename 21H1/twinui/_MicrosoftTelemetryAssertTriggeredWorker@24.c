/*
 * XREFs of _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x101515FE
 * Callers:
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 * Callees:
 *     _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x100A9116 (_TraceLoggingRegisterEx_EventRegister_EventSetInformation@12.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _EventUnregister@8 @ 0x10126B9D (_EventUnregister@8.c)
 *     _EventRegister@16 @ 0x10126BFE (_EventRegister@16.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333ABU?$_tlgWrapSz@D@@3333@Z @ 0x103BCDB4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@D@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A.c)
 *     GetImageTuple @ 0x103BCEB2 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // ebx
  struct MicrosoftTelemetryAssertTriggeredNode *v8; // esi
  struct MicrosoftTelemetryAssertTriggeredNode *v9; // eax
  DWORD TickCount; // eax
  int v11; // ecx
  char *v12; // ecx
  int v13; // edi
  bool v14; // zf
  char v15; // dl
  int v16; // ebx
  char *v17; // edi
  int v18; // ecx
  const char *v19; // edx
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  REGHANDLE v23; // [esp-8h] [ebp-168h]
  SIZE_T v24; // [esp-4h] [ebp-164h]
  int v25; // [esp+10h] [ebp-150h] BYREF
  int v26; // [esp+14h] [ebp-14Ch] BYREF
  int v27; // [esp+18h] [ebp-148h] BYREF
  int v28; // [esp+1Ch] [ebp-144h]
  int ImageTuple; // [esp+20h] [ebp-140h] BYREF
  int v30; // [esp+24h] [ebp-13Ch] BYREF
  ULONGLONG RegHandle; // [esp+28h] [ebp-138h] BYREF
  const char *v32; // [esp+34h] [ebp-12Ch] BYREF
  int v33; // [esp+38h] [ebp-128h] BYREF
  int v34; // [esp+3Ch] [ebp-124h] BYREF
  GUID ProviderId; // [esp+40h] [ebp-120h] BYREF
  _BYTE v36[268]; // [esp+50h] [ebp-110h] BYREF

  v6 = 0;
  v28 = 0;
  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v8 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_6;
  do
  {
    if ( *(_DWORD *)v8 == a1 && !*((_DWORD *)v8 + 1) )
      break;
    v8 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_DWORD *)v8 + 5);
  }
  while ( v8 );
  if ( !v8 )
  {
LABEL_6:
    LODWORD(v24) = 24;
    v9 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, v24);
    v8 = v9;
    if ( !v9 )
      goto LABEL_36;
    *((_DWORD *)v9 + 1) = 0;
    *(_DWORD *)v9 = a1;
    TickCount = GetTickCount();
    *((_DWORD *)v8 + 3) = 0;
    *((_DWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 2) = TickCount - 60001;
    *((_DWORD *)v8 + 5) = g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = v8;
  }
  ++*((_DWORD *)v8 + 3);
  ++*((_DWORD *)v8 + 4);
  if ( GetTickCount() - *((_DWORD *)v8 + 2) > 0xEA60 )
  {
    *((_DWORD *)v8 + 2) = GetTickCount();
    ImageTuple = GetImageTuple(v11, &v30, &v27);
    if ( ImageTuple
      && a1 >= (unsigned int)&_ImageBase
      && (v12 = (char *)&_ImageBase + v27, (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v27) > &_ImageBase)
      && a1 <= (unsigned int)v12 )
    {
      v13 = a1 - (_DWORD)&_ImageBase;
    }
    else
    {
      v13 = 0;
    }
    v14 = *((_DWORD *)v8 + 4) == 1;
    v25 = v13;
    if ( v14 && !TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_10439840, (int)v12) )
    {
      if ( dword_10439840 )
      {
        v15 = v36[0];
        v16 = 0;
        v28 = 1;
        v26 = 1;
        ProviderId.Data1 = 488056742;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v36[0] )
        {
          v17 = v36;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v16) += _toupper(v15);
            ++v17;
            v16 = (unsigned int)(v16 + 1) < 0x10 ? v16 + 1 : 0;
            v15 = *v17;
          }
          while ( *v17 );
        }
        if ( EventRegister(&ProviderId, 0, 0, &RegHandle) )
        {
          v6 = v26;
        }
        else
        {
          v6 = EventProviderEnabled(RegHandle, 0, 0LL) == 0 ? v26 : 0;
          EventUnregister(RegHandle);
        }
      }
      v23 = qword_10439858;
      dword_10439840 = 0;
      qword_10439858 = 0LL;
      EventUnregister(v23);
    }
    if ( !TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_10439818, (int)v12) )
    {
      if ( (unsigned int)dword_10439818 > 5 && _tlgKeywordOn(&dword_10439818, 0x400000000000LL) )
      {
        v18 = ImageTuple;
        v19 = v36;
        if ( !ImageTuple )
          v19 = "<unknown>";
        v32 = v19;
        ImageTuple = v6;
        LODWORD(RegHandle) = 10;
        v33 = v18 != 0 ? v27 : 0;
        v20 = v18 != 0 ? v30 : 0;
        v30 = v28;
        v27 = *((_DWORD *)v8 + 4);
        v26 = *((_DWORD *)v8 + 3);
        v34 = v20;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v20,
          v20,
          &RegHandle,
          &v25,
          &v34,
          &v33,
          &v32,
          &v26,
          &v27,
          &ImageTuple,
          &v30);
      }
      v21 = HIDWORD(qword_10439830);
      v22 = qword_10439830;
      dword_10439818 = 0;
      qword_10439830 = 0LL;
      EventUnregister(__PAIR64__(v21, v22));
    }
    if ( v28 && v6 )
      Sleep(0x3E8u);
    *((_DWORD *)v8 + 3) = 0;
  }
LABEL_36:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
