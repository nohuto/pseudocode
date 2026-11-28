/*
 * XREFs of FlpNdisDirectRequestUnderReference @ 0x1C01A4D00
 * Callers:
 *     FlpNdisDirectRequest @ 0x1C01A4C58 (FlpNdisDirectRequest.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FBC64 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpNdisDirectRequestUnderReference(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  void *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE OidRequest[280]; // [rsp+60h] [rbp-A0h] BYREF
  char v23[32]; // [rsp+180h] [rbp+80h] BYREF
  __int64 *v24; // [rsp+1A0h] [rbp+A0h]
  int v25; // [rsp+1A8h] [rbp+A8h]
  int v26; // [rsp+1ACh] [rbp+ACh]
  int *v27; // [rsp+1B0h] [rbp+B0h]
  int v28; // [rsp+1B8h] [rbp+B8h]
  int v29; // [rsp+1BCh] [rbp+BCh]
  unsigned int *v30; // [rsp+1C0h] [rbp+C0h]
  int v31; // [rsp+1C8h] [rbp+C8h]
  int v32; // [rsp+1CCh] [rbp+CCh]
  int *v33; // [rsp+1D0h] [rbp+D0h]
  int v34; // [rsp+1D8h] [rbp+D8h]
  int v35; // [rsp+1DCh] [rbp+DCh]
  int *v36; // [rsp+1E0h] [rbp+E0h]
  int v37; // [rsp+1E8h] [rbp+E8h]
  int v38; // [rsp+1ECh] [rbp+ECh]

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  v11 = *(void **)(a1 + 1024);
  *(_QWORD *)&OidRequest[40] = a6;
  *(_DWORD *)&OidRequest[48] = a7;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = 1;
  *(_DWORD *)&OidRequest[32] = a4;
  v12 = NdisDirectOidRequest(v11, (PNDIS_OID_REQUEST)OidRequest);
  v13 = v12;
  if ( v12 == 259 )
  {
    if ( a5 )
    {
      KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
      v13 = *(unsigned int *)&OidRequest[272];
    }
    else
    {
      NdisCancelDirectOidRequest(*(NDIS_HANDLE *)(a1 + 1024), OidRequest);
      v13 = 3221226029LL;
    }
  }
  if ( (((_DWORD)v13 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v13 == -1073676265 )
      v13 = 3221225659LL;
  }
  else
  {
    if ( a8 )
      *a8 = *(_DWORD *)&OidRequest[56];
    v13 = 3221291030LL;
  }
  v14 = NdisConvertNdisStatusToNtStatus(v13);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 4) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_OID_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 936),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a4,
        v14);
    if ( (unsigned int)dword_1C01FED90 > 5 && tlgKeywordOn((__int64)&dword_1C01FED90, 0x400000000000LL) )
    {
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v38 = 0;
      v24 = &v21;
      v27 = &v17;
      v30 = &v18;
      v19 = *(_DWORD *)(a1 + 936);
      v33 = &v19;
      v20 = *(_DWORD *)(a1 + 1004);
      v36 = &v20;
      v21 = 2048LL;
      v25 = 8;
      v17 = a4;
      v28 = 4;
      v18 = v15;
      v31 = 4;
      v34 = 4;
      v37 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C01FED90,
        (unsigned __int8 *)dword_1C01CF4C8,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    }
  }
  return v15;
}
