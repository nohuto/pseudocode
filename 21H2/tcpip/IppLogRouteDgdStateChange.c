/*
 * XREFs of IppLogRouteDgdStateChange @ 0x1C007E378
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C007DFA0 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateRouteDgdState @ 0x1C015AD44 (IppUpdateRouteDgdState.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     IppGetAddressesFromRoute @ 0x1C0158304 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C015B7C8 (McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, int a7)
{
  char result; // al
  int v12; // r8d
  int v13; // r13d
  int v14; // r9d
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // ecx
  int v18; // [rsp+C8h] [rbp-80h] BYREF
  int v19; // [rsp+CCh] [rbp-7Ch] BYREF
  int v20; // [rsp+D0h] [rbp-78h] BYREF
  int v21; // [rsp+D4h] [rbp-74h] BYREF
  int v22; // [rsp+D8h] [rbp-70h] BYREF
  int v23; // [rsp+DCh] [rbp-6Ch] BYREF
  int v24; // [rsp+E0h] [rbp-68h] BYREF
  int v25; // [rsp+E4h] [rbp-64h] BYREF
  int v26; // [rsp+E8h] [rbp-60h] BYREF
  int v27; // [rsp+ECh] [rbp-5Ch] BYREF
  int v28; // [rsp+F0h] [rbp-58h] BYREF
  int v29; // [rsp+F4h] [rbp-54h] BYREF
  int v30; // [rsp+F8h] [rbp-50h] BYREF
  int v31; // [rsp+FCh] [rbp-4Ch] BYREF
  int v32; // [rsp+100h] [rbp-48h] BYREF
  int v33; // [rsp+104h] [rbp-44h] BYREF
  _BYTE v34[128]; // [rsp+108h] [rbp-40h] BYREF
  _BYTE v35[128]; // [rsp+188h] [rbp+40h] BYREF
  _BYTE v36[32]; // [rsp+208h] [rbp+C0h] BYREF
  _DWORD *v37; // [rsp+228h] [rbp+E0h]
  __int64 v38; // [rsp+230h] [rbp+E8h]
  _BYTE *v39; // [rsp+238h] [rbp+F0h]
  _DWORD v40[2]; // [rsp+240h] [rbp+F8h] BYREF
  int *v41; // [rsp+248h] [rbp+100h]
  __int64 v42; // [rsp+250h] [rbp+108h]
  _DWORD *v43; // [rsp+258h] [rbp+110h]
  __int64 v44; // [rsp+260h] [rbp+118h]
  _BYTE *v45; // [rsp+268h] [rbp+120h]
  _DWORD v46[2]; // [rsp+270h] [rbp+128h] BYREF
  int *v47; // [rsp+278h] [rbp+130h]
  __int64 v48; // [rsp+280h] [rbp+138h]
  __int64 v49; // [rsp+288h] [rbp+140h]
  __int64 v50; // [rsp+290h] [rbp+148h]
  int *v51; // [rsp+298h] [rbp+150h]
  __int64 v52; // [rsp+2A0h] [rbp+158h]
  int *v53; // [rsp+2A8h] [rbp+160h]
  __int64 v54; // [rsp+2B0h] [rbp+168h]
  int *v55; // [rsp+2B8h] [rbp+170h]
  __int64 v56; // [rsp+2C0h] [rbp+178h]
  int *v57; // [rsp+2C8h] [rbp+180h]
  __int64 v58; // [rsp+2D0h] [rbp+188h]
  int *v59; // [rsp+2D8h] [rbp+190h]
  __int64 v60; // [rsp+2E0h] [rbp+198h]
  int *v61; // [rsp+2E8h] [rbp+1A0h]
  __int64 v62; // [rsp+2F0h] [rbp+1A8h]
  int *v63; // [rsp+2F8h] [rbp+1B0h]
  __int64 v64; // [rsp+300h] [rbp+1B8h]
  int *v65; // [rsp+308h] [rbp+1C0h]
  __int64 v66; // [rsp+310h] [rbp+1C8h]
  int *v67; // [rsp+318h] [rbp+1D0h]
  __int64 v68; // [rsp+320h] [rbp+1D8h]
  int *v69; // [rsp+328h] [rbp+1E0h]
  __int64 v70; // [rsp+330h] [rbp+1E8h]
  int *v71; // [rsp+338h] [rbp+1F0h]
  __int64 v72; // [rsp+340h] [rbp+1F8h]
  int *v73; // [rsp+348h] [rbp+200h]
  __int64 v74; // [rsp+350h] [rbp+208h]

  memset(v35, 0, sizeof(v35));
  memset(v34, 0, sizeof(v34));
  result = 0;
  v18 = 0;
  v20 = 0;
  v19 = 0;
  if ( a2 != *(_DWORD *)(a1 + 116)
    || (byte_1C0207DE5 & 2) != 0
    && (a3 != *(_DWORD *)(a1 + 136) || a4 != *(_DWORD *)(a1 + 132) || a5 != *(_DWORD *)(a1 + 128)) )
  {
    result = IppGetAddressesFromRoute(
               a1,
               (unsigned int)&v20,
               (unsigned int)v35,
               (unsigned int)&v19,
               (__int64)v34,
               (__int64)&v18);
    v13 = v18;
    if ( a2 != *(_DWORD *)(a1 + 116) && (unsigned int)dword_1C01FFDD0 > 5 )
    {
      result = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL);
      if ( result )
      {
        v15 = *(_QWORD *)(a1 + 48);
        v37 = v40;
        v39 = v35;
        v40[0] = (unsigned __int16)v20;
        v41 = &v18;
        v43 = v46;
        v45 = v34;
        v46[0] = (unsigned __int16)v19;
        v38 = 2LL;
        v40[1] = 0;
        v18 = v13;
        v42 = 4LL;
        v44 = 2LL;
        v46[1] = 0;
        v21 = *(_DWORD *)(v15 + 8);
        v47 = &v21;
        v49 = v15 + 60;
        v48 = 4LL;
        v50 = 16LL;
        v16 = *(_DWORD *)(*(_QWORD *)(v15 + 48) + 20LL);
        v51 = &v22;
        v22 = v16;
        v52 = 4LL;
        v17 = **(_DWORD **)(v15 + 48);
        v53 = &v23;
        v55 = &v24;
        v57 = &v25;
        v59 = &v26;
        v27 = *(_DWORD *)(a1 + 136);
        v61 = &v27;
        v63 = &v28;
        v29 = *(_DWORD *)(a1 + 132);
        v65 = &v29;
        v67 = &v30;
        v31 = *(_DWORD *)(a1 + 128);
        v69 = &v31;
        v32 = *(_DWORD *)(a1 + 124);
        v71 = &v32;
        v23 = v17;
        v54 = 4LL;
        v24 = a2;
        v56 = 4LL;
        v25 = v14;
        v58 = 4LL;
        v26 = a3;
        v60 = 4LL;
        v62 = 4LL;
        v28 = a4;
        v64 = 4LL;
        v66 = 4LL;
        v30 = a5;
        v68 = 4LL;
        v70 = 4LL;
        v72 = 4LL;
        v33 = a7;
        v73 = &v33;
        v74 = 4LL;
        result = tlgWriteTransfer_EtwWriteTransfer(
                   (int)&dword_1C01FFDD0,
                   (int)&dword_1C01CFFAB,
                   0,
                   0,
                   0x15u,
                   (PEVENT_DATA_DESCRIPTOR)v36);
      }
    }
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE5 & 2) != 0 )
      return McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               **(_QWORD **)(a1 + 48),
               v12,
               v20,
               (__int64)v35,
               v19,
               (__int64)v34,
               v13,
               ***(_DWORD ***)(a1 + 48),
               *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
               a2,
               *(_DWORD *)(a1 + 116),
               a3,
               *(_DWORD *)(a1 + 136),
               a4,
               *(_DWORD *)(a1 + 132),
               a5,
               *(_DWORD *)(a1 + 128),
               *(_DWORD *)(a1 + 124),
               a6,
               *(_DWORD *)(a1 + 120),
               *(_BYTE *)(a1 + 140),
               a7);
  }
  return result;
}
