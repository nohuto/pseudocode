/*
 * XREFs of HidpMajorHandler @ 0x1C00024C0
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0009760 (WPP_RECORDER_SF_qqcd.c)
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     HidpIrpMajorDefault @ 0x1C00177AC (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00178EC (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0018600 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qdqqcd @ 0x1C0018AD4 (WPP_RECORDER_SF_qdqqcd.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0018EA8 (WPP_RECORDER_SF_qqc.c)
 *     HidpIrpMajorWrite @ 0x1C001D8B4 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorPnp @ 0x1C0031CF0 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x1C00385E8 (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, __int64 a2, int a3)
{
  void *v5; // rdx
  __int64 v6; // rbx
  char v7; // r15
  _QWORD *v8; // r14
  unsigned int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // r12
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // ecx
  int v21; // [rsp+20h] [rbp-68h]

  v5 = &WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      4,
      16,
      (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
    v5 = &WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids;
  }
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_BYTE *)(v6 + 24);
  v8 = (_QWORD *)(v6 + 32);
  v9 = **(unsigned __int8 **)(a2 + 184);
  if ( v7 )
  {
    v10 = v6 + 32;
    v8 = (_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v8[84];
  if ( (unsigned __int8)v9 > 0x1Bu || (v12 = 138461184, !_bittest(&v12, v9)) )
  {
    if ( v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v5) = 5;
        WPP_RECORDER_SF_qdqqc(
          v11,
          (_DWORD)v5,
          a3,
          17,
          (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a2,
          v9);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqc(v11, (unsigned int)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids, a3, 18, v21, *v8, a2, v9);
    }
  }
  switch ( v9 )
  {
    case 0u:
      v13 = HidpIrpMajorCreate(v6, a2);
      goto LABEL_35;
    case 2u:
      v13 = HidpIrpMajorClose(v6, (_IRP *)a2);
      goto LABEL_35;
    case 3u:
      v13 = HidpIrpMajorRead(v6, a2);
      goto LABEL_35;
    case 4u:
      v13 = HidpIrpMajorWrite(v6, a2);
      goto LABEL_35;
    case 0xEu:
      v13 = HidpIrpMajorDeviceControl(v6, a2);
      goto LABEL_35;
    case 0xFu:
      v13 = HidpIrpMajorINTERNALDeviceControl(v6, a2);
      goto LABEL_35;
    case 0x16u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v5) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v5,
          9,
          46,
          (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
      }
      if ( *(_BYTE *)(v6 + 24) )
        v17 = HidpPdoPower(v6, a2);
      else
        v17 = HidpFdoPower(v6, a2);
      v18 = v17;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v14) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          9,
          47,
          (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
      }
      goto LABEL_36;
    case 0x17u:
      v13 = HidpIrpMajorSystemControl(v6, a2);
      goto LABEL_35;
    case 0x1Bu:
      v13 = HidpIrpMajorPnp(v6, a2);
      goto LABEL_35;
    default:
      v13 = HidpIrpMajorDefault(v6, a2);
LABEL_35:
      v18 = v13;
LABEL_36:
      if ( (unsigned __int8)v9 <= 0x1Bu )
      {
        v19 = 138428416;
        if ( _bittest(&v19, v9) )
          goto LABEL_43;
      }
      if ( (int)(v18 + 0x80000000) < 0 || v18 == -1073741637 )
        goto LABEL_43;
      if ( v7 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v18;
        WPP_RECORDER_SF_qdqqcd(
          v11,
          *(_QWORD *)(v10 + 64),
          v15,
          v16,
          v21,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a2,
          v9,
          v18);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v18;
        WPP_RECORDER_SF_qqcd(v11, 4, 4, 20, (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids, *v8, a2, v9, v18);
      }
LABEL_43:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v14) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          4,
          21,
          (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
      }
      return v18;
  }
}
