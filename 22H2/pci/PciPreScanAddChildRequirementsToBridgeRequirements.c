/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0041660
 * Callers:
 *     PciPreScanSubtree @ 0x1C00436D0 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     PciResourceFromBar @ 0x1C0005A44 (PciResourceFromBar.c)
 *     PciRequirementFromBar @ 0x1C0006280 (PciRequirementFromBar.c)
 *     WPP_RECORDER_SF_dDDiiiii @ 0x1C0006404 (WPP_RECORDER_SF_dDDiiiii.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     PciPreScanProbeDeviceBars @ 0x1C00435E4 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C005683C (PciPreScanBuildPostVgaDeviceId.c)
 */

char __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r10
  _IO_ALLOCATION_ACTION (__fastcall *v12)(_DEVICE_OBJECT *, _IRP *, void *, void *); // rax
  unsigned int v13; // r14d
  __int64 v14; // rsi
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // r9
  ULONGLONG v18; // rdx
  __int64 v19; // rdi
  _QWORD *v20; // r14
  __int64 v21; // r8
  int v23; // [rsp+20h] [rbp-E0h]
  char v24[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v25; // [rsp+74h] [rbp-8Ch]
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+80h] [rbp-80h]
  ULONGLONG MaximumAddress; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG MinimumAddress; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h]
  ULONGLONG Start; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v32; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-50h]
  __int128 v34; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v35; // [rsp+C8h] [rbp-38h]
  __int128 v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+F0h] [rbp-10h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR v39; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v40[8]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v41[6]; // [rsp+148h] [rbp+48h] BYREF

  v7 = a7;
  v30 = a7;
  Alignment = 0LL;
  v37 = 0LL;
  v24[0] = 0;
  Start = 0LL;
  memset(&Descriptor, 0, sizeof(Descriptor));
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  memset(&v39, 0, sizeof(v39));
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v12 = (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v12) = WPP_RECORDER_SF_DDL(
                      a7,
                      4u,
                      4u,
                      0x17u,
                      (__int64)&WPP_6f4e4a07d7583a2eb6d1ad1e47d18375_Traceguids,
                      a3,
                      a4 & 0x1F,
                      (unsigned __int8)a4 >> 5);
      v7 = v30;
    }
  }
  if ( a5 )
  {
    if ( a5 != 1 )
      return (char)v12;
    v13 = 2;
  }
  else
  {
    v13 = 6;
  }
  v25 = v13;
  *(_QWORD *)&v34 = v40;
  *(_QWORD *)&v35 = v13 | 0x1000000000LL;
  *((_QWORD *)&v34 + 1) = v41;
  *((_QWORD *)&v35 + 1) = a2;
  *(_QWORD *)&v36 = __PAIR64__(a4, a3);
  BYTE8(v36) = a5;
  v37 = v7;
  LODWORD(v12) = PciPreScanProbeDeviceBars(a1, &v34);
  if ( (int)v12 >= 0 )
  {
    v14 = 0LL;
    v40[v13] = 0;
    do
    {
      v27 = v14 + 1;
      v15 = v40[(unsigned int)(v14 + 1)];
      v32 = 4LL * (unsigned int)(v14 + 1);
      v16 = v40[v14];
      memset(&Descriptor, 0, sizeof(Descriptor));
      v33 = 4 * v14;
      LODWORD(v12) = PciRequirementFromBar(v16, v15, &Descriptor, v24);
      if ( (int)v12 < 0 )
        return (char)v12;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Alignment = 0LL;
      v20 = 0LL;
      if ( Descriptor.Type == 1 )
      {
        v19 = a6 + 168;
      }
      else
      {
        if ( Descriptor.Type != 3 && Descriptor.Type != 7 )
        {
LABEL_24:
          v21 = 0LL;
          MinimumAddress = 0LL;
          MaximumAddress = 0LL;
          goto LABEL_25;
        }
        if ( (Descriptor.Flags & 4) != 0 )
        {
          v19 = a6 + 136;
          if ( a5 == 1 )
          {
            v12 = *(_IO_ALLOCATION_ACTION (__fastcall **)(_DEVICE_OBJECT *, _IRP *, void *, void *))(a1 + 104);
            if ( v12 )
              v20 = (_QWORD *)((char *)v12 + 96);
          }
        }
        else
        {
          v19 = a6 + 104;
          if ( a5 == 1 )
          {
            v12 = *(_IO_ALLOCATION_ACTION (__fastcall **)(_DEVICE_OBJECT *, _IRP *, void *, void *))(a1 + 104);
            if ( v12 )
              v20 = (_QWORD *)((char *)v12 + 88);
          }
        }
      }
      if ( !v19 )
        goto LABEL_24;
      v12 = (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))RtlIoDecodeMemIoResource(
                                                                                              &Descriptor,
                                                                                              &Alignment,
                                                                                              &MinimumAddress,
                                                                                              &MaximumAddress);
      v18 = Alignment;
      v21 = (__int64)v12;
LABEL_25:
      if ( v20 )
      {
        *v20 += v21;
        v18 = Alignment;
      }
      if ( v19 )
      {
        *(_QWORD *)(v19 + 8) += v21;
        if ( *(_QWORD *)(v19 + 16) < v18 )
          *(_QWORD *)(v19 + 16) = v18;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          WPP_RECORDER_SF_dDDiiiii(v30, Descriptor.Type, v21, v17, v23);
        }
        LOBYTE(v12) = Descriptor.Type - 3;
        if ( ((Descriptor.Type - 3) & 0xFB) == 0 && !a5 )
        {
          memset(&v39, 0, sizeof(v39));
          LODWORD(v12) = PciResourceFromBar(v41[v33 / 4], v41[v32 / 4], (__int64)&Descriptor, (__int64)&v39);
          if ( (int)v12 >= 0 )
          {
            LOBYTE(v12) = v39.Type - 3;
            if ( ((v39.Type - 3) & 0xFB) == 0 )
            {
              v12 = (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))RtlCmDecodeMemIoResource(&v39, &Start);
              if ( (char *)Start <= (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine )
              {
                v12 = (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))((char *)v12 + Start - 1);
                if ( (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine <= (char *)v12 )
                  LOBYTE(v12) = PciPreScanBuildPostVgaDeviceId(a4, a1);
              }
            }
          }
        }
      }
      if ( v24[0] )
        LODWORD(v14) = v27;
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v25 );
  }
  return (char)v12;
}
