/*
 * XREFs of RootHub_StaticPdoSetup @ 0x1C0014FF8
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00165E0 (_UcxRootHubCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C0012B30 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0014A28 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0015F74 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall RootHub_StaticPdoSetup(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int InterfaceAdd; // eax
  unsigned __int16 v12; // r9
  _UNICODE_STRING *p_DestinationString; // r8
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  unsigned int v18; // esi
  NTSTATUS v19; // eax
  int v20; // edx
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  __m128i si128; // xmm0
  int v26; // ecx
  _DWORD *v27; // rax
  int *v28; // r9
  int v29; // r8d
  __int64 v30; // rdx
  __int64 v31; // rbx
  int v32; // eax
  int v33; // edx
  KIRQL v34; // al
  int v35; // r9d
  __int64 v37; // [rsp+28h] [rbp-D8h]
  char v38[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v41; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v43[2]; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v44; // [rsp+98h] [rbp-68h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v46; // [rsp+B8h] [rbp-48h]
  __int128 v47; // [rsp+C8h] [rbp-38h]
  void *v48; // [rsp+D8h] [rbp-28h]
  _QWORD v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v51[12]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v52[8]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v53[18]; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v54; // [rsp+230h] [rbp+130h] BYREF
  __int64 v55; // [rsp+240h] [rbp+140h]
  int v56; // [rsp+248h] [rbp+148h] BYREF
  __int16 v57; // [rsp+24Ch] [rbp+14Ch]
  _OWORD v58[2]; // [rsp+250h] [rbp+150h] BYREF
  char v59; // [rsp+270h] [rbp+170h] BYREF
  char v60; // [rsp+330h] [rbp+230h] BYREF
  char v61; // [rsp+490h] [rbp+390h] BYREF

  v48 = 0LL;
  v39 = 0LL;
  v6 = 1;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  memset(v52, 0, sizeof(v52));
  memset(v53, 0, sizeof(v53));
  memset(v51, 0, sizeof(v51));
  v56 = *(_DWORD *)L"0";
  v57 = 0;
  v49[1] = &v56;
  v43[1] = v58;
  v41.Buffer = (wchar_t *)&v60;
  DestinationString.Buffer = (wchar_t *)&v61;
  v44.Buffer = (wchar_t *)&v59;
  v50 = 0LL;
  v49[0] = 393220LL;
  v58[0] = *(_OWORD *)L"USB\\ROOT_HUB30";
  v43[0] = 2097182LL;
  v58[1] = *(_OWORD *)L"_HUB30";
  *(_QWORD *)&v41.Length = 22544384LL;
  *(_QWORD *)&DestinationString.Length = 22544384LL;
  *(_QWORD *)&v44.Length = 12582912LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C0028938);
  v8 = *(_QWORD *)(v7 + 176);
  v54 = GUID_BUS_TYPE_USB;
  v55 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(WdfDriverGlobals, a2, &v54);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, a2);
  v40 = v9;
  if ( !v9 )
  {
    v10 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        0xBu,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids);
      goto LABEL_4;
    }
    goto LABEL_72;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1704))(
                   WdfDriverGlobals,
                   v9,
                   v49);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 12;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  if ( *(_DWORD *)(v8 + 120) == 1 )
  {
    RtlUnicodeStringPrintf(
      &v41,
      L"USB\\ROOT_HUB30&VID%04X&PID%04X&REV%04X#USB\\ROOT_HUB30&VID%04X&PID%04X#USB\\ROOT_HUB30#");
    p_DestinationString = &v41;
    v41.Buffer[38] = 0;
    v41.Buffer[69] = 0;
    v41.Buffer[84] = 0;
  }
  else if ( *(_DWORD *)(v8 + 120) == 2 )
  {
    HIDWORD(v37) = 0;
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"USB\\ROOT_HUB30&VID%S&PID%S&REV%S%cUSB\\ROOT_HUB30&VID%S&PID%S%cUSB\\ROOT_HUB30%c");
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = (_UNICODE_STRING *)v43;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   v40,
                   p_DestinationString);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 13;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1696))(
                   WdfDriverGlobals,
                   v40,
                   v43);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 14;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v40);
  LOBYTE(v14) = 15;
  LODWORD(v37) = 0;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(PVOID, PIRP, int), __int64, _QWORD, __int64))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v40,
                   RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback,
                   v14,
                   0LL,
                   v37);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 15;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  LOBYTE(v15) = 14;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v40,
                   RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback,
                   v15,
                   0LL,
                   0);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 16;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v38[0] = 8;
  LOBYTE(v16) = 27;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v40,
                   RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback,
                   v16,
                   v38,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 17;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v38[0] = 2;
  LOBYTE(v17) = 22;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v40,
                   RootHub_Pdo_EvtSetPowerIrpPreprocessCallback,
                   v17,
                   v38,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 18;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v45 = *(_OWORD *)(v7 + 120);
  v46 = *(_OWORD *)(v7 + 136);
  v47 = *(_OWORD *)(v7 + 152);
  v48 = *(void **)(v7 + 168);
  *((_QWORD *)&v46 + 1) = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 576))(
    WdfDriverGlobals,
    v40,
    &v45);
  v48 = off_1C00288E8;
  v53[5] = RootHub_Pdo_EvtPrepareHardware;
  v53[6] = RootHub_Pdo_EvtReleaseHardware;
  v53[1] = RootHub_Pdo_EvtD0Entry;
  *(_QWORD *)&v46 = 0LL;
  v53[3] = RootHub_Pdo_EvtD0Exit;
  v45 = 0LL;
  LODWORD(v45) = 56;
  v47 = 0LL;
  *((_QWORD *)&v46 + 1) = 0x100000001LL;
  LODWORD(v53[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v40,
    v53);
  v52[5] = RootHub_Pdo_EvtDeviceEnableWakeAtBus;
  v52[6] = guard_check_icall_nop;
  LODWORD(v52[0]) = 64;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v40,
    v52);
  v18 = 0;
  do
  {
    v19 = RtlUnicodeStringPrintf(&v44, L"\\Device\\USBPDO-%d", v18);
    v10 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v35 = 19;
LABEL_69:
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v20,
        3,
        v35,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        v18,
        v19);
      goto LABEL_4;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v40,
            &v44);
    v10 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v35 = 20;
      goto LABEL_69;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
            WdfDriverGlobals,
            v40,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v10 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v35 = 21;
      goto LABEL_69;
    }
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
                     WdfDriverGlobals,
                     &v40,
                     &v45,
                     &v39);
    ++v18;
    v10 = InterfaceAdd;
  }
  while ( InterfaceAdd == -1073741771 );
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v12 = 22;
    goto LABEL_9;
  }
  v51[5] = RootHub_EvtIoDeviceControl;
  v51[0] = 0x200000060LL;
  LODWORD(v51[1]) = 2;
  BYTE5(v51[1]) = 1;
  LODWORD(v51[10]) = -1;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1216))(
                   WdfDriverGlobals,
                   v39,
                   v51,
                   0LL,
                   &v50);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v12 = 23;
    goto LABEL_9;
  }
  LOBYTE(v21) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    1LL,
    v21);
  LOBYTE(v22) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    2LL,
    v22);
  LOBYTE(v23) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    3LL,
    v23);
  LOBYTE(v24) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    4LL,
    v24);
  *(_OWORD *)(v7 + 216) = 0LL;
  *(_OWORD *)(v7 + 232) = 0LL;
  *(_OWORD *)(v7 + 248) = 0LL;
  *(_DWORD *)(v7 + 216) = 48;
  *(_DWORD *)(v7 + 220) = 2;
  *(_QWORD *)(v7 + 224) = 2LL;
  *(_QWORD *)(v7 + 232) = 2LL;
  *(_DWORD *)(v7 + 240) = 2;
  *(_DWORD *)(v7 + 244) = 2;
  *(_DWORD *)(v7 + 248) = 2;
  *(_QWORD *)(v7 + 252) = 2LL;
  *(_DWORD *)(v7 + 260) = -1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 664))(WdfDriverGlobals, v39);
  memset((void *)(v7 + 264), 0, 0x50uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)(v7 + 264) = 80LL;
  *(__m128i *)(v7 + 292) = si128;
  *(_QWORD *)(v7 + 308) = si128.m128i_i64[0];
  v26 = 2;
  *(_DWORD *)(v7 + 316) = _mm_cvtsi128_si32(si128);
  *(_DWORD *)(v7 + 324) = 7;
  *(_DWORD *)(v7 + 328) = -1;
  *(_DWORD *)(v7 + 332) = -1;
  *(_DWORD *)(v7 + 336) = -1;
  v27 = (_DWORD *)(v7 + 300);
  *(_DWORD *)(v7 + 340) = 5;
  *(_DWORD *)(v7 + 320) = 3;
  *(_QWORD *)(v7 + 276) = 1LL;
  *(_QWORD *)(v7 + 284) = 1LL;
  *(_DWORD *)(v7 + 272) = 1;
  v28 = (int *)(*(_QWORD *)(v7 + 176) + 396LL);
  v29 = *v28;
  if ( !*v28 )
    v29 = 1;
  v30 = *(_QWORD *)(v7 + 176) + 352LL - (v7 + 264);
  *(_DWORD *)(v7 + 324) = v29;
  do
  {
    if ( v26 <= *v28 && *(_DWORD *)((char *)v27 + v30 - 12) )
    {
      *v27 = 3;
      if ( v29 == 6 )
        *(_DWORD *)(v7 + 324) = v26;
    }
    else
    {
      *v27 = 4;
    }
    ++v26;
    ++v27;
  }
  while ( v26 <= 5 );
  if ( *(_DWORD *)(v7 + 308) == 3 && *(_DWORD *)(v7 + 312) != 3 )
  {
    *(_DWORD *)(v7 + 312) = 3;
    *(_DWORD *)(v7 + 324) = 5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 672))(
    WdfDriverGlobals,
    v39,
    v7 + 264);
  v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v39,
          off_1C00288E8);
  *(_DWORD *)v31 = 1868845138;
  *(_QWORD *)(v31 + 8) = v7;
  *(_QWORD *)(v31 + 16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            a1,
                            off_1C0028870);
  *(_DWORD *)(*(_QWORD *)(v31 + 8) + 396LL) = 0;
  v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
          WdfDriverGlobals,
          v39,
          &GUID_DEVINTERFACE_USB_HUB,
          0LL);
  v10 = v32;
  if ( v32 >= 0 )
  {
    v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 344));
    *(_QWORD *)(v7 + 352) = v39;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 344), v34);
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1064))(
                     WdfDriverGlobals,
                     a2,
                     v39);
    v10 = InterfaceAdd;
    if ( InterfaceAdd >= 0 )
    {
      v6 = 0;
      InterfaceAdd = RootHub_Pdo_QueryInterfaceAdd(v39);
      v10 = InterfaceAdd;
      if ( InterfaceAdd >= 0 )
        goto LABEL_75;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 26;
        goto LABEL_9;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v12 = 25;
LABEL_9:
      LODWORD(v37) = InterfaceAdd;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        v12,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        v37);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v33) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v33,
      3,
      24,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v39,
      v32);
  }
LABEL_4:
  if ( v40 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
LABEL_72:
  if ( v39 && v6 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
LABEL_75:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v37) = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x1Bu,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v37);
  }
  return v10;
}
