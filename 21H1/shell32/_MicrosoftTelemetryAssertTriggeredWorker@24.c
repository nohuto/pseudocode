/*
 * XREFs of _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x699A4735
 * Callers:
 *     _MicrosoftTelemetryAssertTriggeredArgs@16 @ 0x699A4717 (_MicrosoftTelemetryAssertTriggeredArgs@16.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x69CBC42E (_TraceLoggingRegisterEx_EventRegister_EventSetInformation@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333ABU?$_tlgWrapSz@D@@3333@Z @ 0x69CC3A9F (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@D@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U2@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333ABU?$_tlgWrapSz@D@@3343333@Z @ 0x69CC3B9D (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@D@@U1@U1@U2@U1@U1@U1@U1@@-$_tlgWriteTem.c)
 *     GetImageTuple @ 0x69CC3D11 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        IMAGE_DOS_HEADER *a1,
        int a2,
        _BYTE *a3,
        int a4,
        int a5,
        int a6)
{
  struct MicrosoftTelemetryAssertTriggeredNode *v7; // esi
  struct MicrosoftTelemetryAssertTriggeredNode *v8; // eax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v10; // eax
  int v11; // ecx
  int ImageTuple; // edi
  const char *v13; // ebx
  char v14; // dl
  int v15; // edi
  char *v16; // ebx
  _BYTE *v17; // ecx
  int v18; // edi
  const char *v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  REGHANDLE v22; // [esp-8h] [ebp-178h]
  SIZE_T v23; // [esp-4h] [ebp-174h]
  const char *v24; // [esp+10h] [ebp-160h] BYREF
  int v25; // [esp+14h] [ebp-15Ch]
  _BYTE *v26; // [esp+18h] [ebp-158h] BYREF
  int v27; // [esp+1Ch] [ebp-154h] BYREF
  int v28; // [esp+20h] [ebp-150h] BYREF
  int v29; // [esp+24h] [ebp-14Ch] BYREF
  int v30; // [esp+28h] [ebp-148h]
  int v31; // [esp+2Ch] [ebp-144h] BYREF
  ULONGLONG RegHandle; // [esp+30h] [ebp-140h] BYREF
  _BYTE *v33; // [esp+3Ch] [ebp-134h] BYREF
  const char *v34; // [esp+40h] [ebp-130h] BYREF
  _BYTE *v35; // [esp+44h] [ebp-12Ch] BYREF
  int v36; // [esp+48h] [ebp-128h] BYREF
  int v37; // [esp+4Ch] [ebp-124h] BYREF
  GUID ProviderId; // [esp+50h] [ebp-120h] BYREF
  _BYTE v39[268]; // [esp+60h] [ebp-110h] BYREF

  v29 = a2;
  v25 = 0;
  v30 = 0;
  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v7 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_6;
  do
  {
    if ( *(IMAGE_DOS_HEADER **)v7 == a1 && !*((_DWORD *)v7 + 1) )
      break;
    v7 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_DWORD *)v7 + 5);
  }
  while ( v7 );
  if ( !v7 )
  {
LABEL_6:
    LODWORD(v23) = 24;
    v8 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, v23);
    v7 = v8;
    if ( !v8 )
      goto LABEL_46;
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 0;
    TickCount = GetTickCount();
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = TickCount - 60001;
    v10 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 5) = v10;
    g_MicrosoftTelemetryAssertsTriggeredList = v7;
  }
  ++*((_DWORD *)v7 + 3);
  ++*((_DWORD *)v7 + 4);
  if ( GetTickCount() - *((_DWORD *)v7 + 2) > 0xEA60 )
  {
    *((_DWORD *)v7 + 2) = GetTickCount();
    ImageTuple = GetImageTuple(v11, &v31, &v26);
    v28 = ImageTuple;
    if ( ImageTuple
      && a1 >= &_ImageBase
      && (char *)&_ImageBase + (int)v26 > (char *)&_ImageBase
      && a1 <= (IMAGE_DOS_HEADER *)((char *)&_ImageBase + (int)v26) )
    {
      v13 = (const char *)((char *)a1 - (char *)&_ImageBase);
    }
    else
    {
      v13 = 0;
    }
    v24 = v13;
    if ( !a3 && ImageTuple )
      a3 = v39;
    if ( *((_DWORD *)v7 + 4) == 1 && !TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_69D41E00, 0) )
    {
      if ( dword_69D41E00 )
      {
        v14 = v39[0];
        v27 = 0;
        v30 = 1;
        v25 = 1;
        ProviderId.Data1 = 488056742;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v39[0] )
        {
          v15 = v27;
          v16 = v39;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v15) += _toupper(v14);
            ++v16;
            v15 = (unsigned int)(v15 + 1) < 0x10 ? v15 + 1 : 0;
            v14 = *v16;
          }
          while ( *v16 );
          ImageTuple = v28;
          v13 = v24;
        }
        if ( !EventRegister(&ProviderId, 0, 0, &RegHandle) )
        {
          v25 = EventProviderEnabled(RegHandle, 0, 0LL) == 0 ? v25 : 0;
          EventUnregister(RegHandle);
        }
      }
      v22 = qword_69D41E18;
      dword_69D41E00 = 0;
      qword_69D41E18 = 0LL;
      EventUnregister(v22);
    }
    if ( !TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_69D41DD8, 0) )
    {
      if ( v29 )
      {
        if ( (unsigned int)dword_69D41DD8 > 5 && _tlgKeywordOn(&dword_69D41DD8, 0x400000000000LL) )
        {
          if ( ImageTuple )
            v24 = v39;
          else
            v24 = "<unknown>";
          v27 = a5;
          v17 = ImageTuple != 0 ? v26 : 0;
          v29 = v30;
          v18 = ImageTuple != 0 ? v31 : 0;
          v31 = a4;
          v26 = a3;
          v33 = (_BYTE *)*((_DWORD *)v7 + 4);
          v34 = (const char *)*((_DWORD *)v7 + 3);
          v28 = v25;
          v35 = v17;
          v36 = v18;
          v37 = (int)v13;
          LODWORD(RegHandle) = 10;
          _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v17,
            v17,
            &RegHandle,
            &v37,
            &v36,
            &v35,
            &v24,
            &v34,
            &v33,
            &v26,
            &v31,
            &v27,
            &v28,
            &v29);
        }
      }
      else if ( (unsigned int)dword_69D41DD8 > 5 && _tlgKeywordOn(&dword_69D41DD8, 0x400000000000LL) )
      {
        v19 = v39;
        if ( !ImageTuple )
          v19 = "<unknown>";
        LODWORD(RegHandle) = v30;
        v37 = v25;
        v33 = ImageTuple != 0 ? v26 : 0;
        v36 = *((_DWORD *)v7 + 4);
        v35 = (_BYTE *)*((_DWORD *)v7 + 3);
        v34 = v19;
        v29 = ImageTuple != 0 ? v31 : 0;
        v28 = (int)v13;
        v27 = 10;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v19,
          v19,
          &v27,
          &v28,
          &v29,
          &v33,
          &v34,
          &v35,
          &v36,
          &v37,
          &RegHandle);
      }
      v20 = HIDWORD(qword_69D41DF0);
      v21 = qword_69D41DF0;
      dword_69D41DD8 = 0;
      qword_69D41DF0 = 0LL;
      EventUnregister(__PAIR64__(v20, v21));
    }
    if ( v30 && v25 )
      Sleep(0x3E8u);
    *((_DWORD *)v7 + 3) = 0;
  }
LABEL_46:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
