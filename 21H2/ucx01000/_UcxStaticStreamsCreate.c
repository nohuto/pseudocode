/*
 * XREFs of _UcxStaticStreamsCreate @ 0x1C001E4D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0017A68 (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxStaticStreamsCreate(__int64 a1, __int64 a2, __int64 *a3, __int128 *a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  __int128 *v8; // rbx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // edi
  _QWORD *v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // r13
  int v17; // ecx
  __int64 v19; // [rsp+30h] [rbp-59h]
  __int128 v20; // [rsp+48h] [rbp-41h] BYREF
  __int64 (__fastcall *v21)(__int64); // [rsp+58h] [rbp-31h]
  __int64 v22; // [rsp+60h] [rbp-29h]
  __int64 v23; // [rsp+68h] [rbp-21h]
  __int64 v24; // [rsp+70h] [rbp-19h]
  void *v25; // [rsp+78h] [rbp-11h]
  __int128 v26; // [rsp+80h] [rbp-9h] BYREF
  __int128 v27; // [rsp+90h] [rbp+7h]
  __int128 v28; // [rsp+A0h] [rbp+17h]
  __int64 v29; // [rsp+B0h] [rbp+27h]

  v5 = a5;
  v29 = 0LL;
  *(_QWORD *)((char *)&v20 + 4) = 0LL;
  HIDWORD(v20) = 0;
  *a5 = 0LL;
  v25 = off_1C00289E8;
  v8 = a4;
  v9 = *a3;
  LODWORD(v20) = 56;
  v22 = 0x100000001LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v24 = 72LL * *(unsigned int *)(v9 + 24) + 40;
  v23 = *(_QWORD *)(v9 + 16);
  v21 = StaticStreams_EvtDestroyCallback;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v10 = *a4;
    v8 = &v26;
    LODWORD(v22) = 2;
    v11 = a4[1];
    v26 = v10;
    v12 = a4[2];
    v27 = v11;
    DWORD2(v27) = 1;
    *(_QWORD *)&v11 = *((_QWORD *)a4 + 6);
    v28 = v12;
    v29 = v11;
  }
  a5 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD **))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          &v20,
          &a5);
  if ( v13 < 0 )
    goto LABEL_9;
  if ( v8 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            a5,
            v8,
            0LL);
  if ( v13 < 0 )
  {
LABEL_9:
    if ( a5 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v14 = 0LL;
  }
  else
  {
    v14 = a5;
  }
  if ( v13 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v14,
            off_1C00289E8);
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C0028A88);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        0xAu,
        0x12u,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
        a2,
        v14,
        v15,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29);
    *(_DWORD *)v15 = 1836348243;
    v17 = *(_DWORD *)(*a3 + 24);
    *(_QWORD *)(v15 + 16) = v16;
    *(_QWORD *)(v15 + 32) = v15 + 40;
    *(_DWORD *)(v15 + 4) = v17;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 24) = *a3;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      0x11u,
      (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
      v13);
  }
  if ( v13 >= 0 )
  {
    *v5 = v14;
    *(_QWORD *)(*a3 + 8) = v14;
    *a3 = 0LL;
  }
  else if ( v14 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v14,
      UcxStaticStreamsCreate,
      395LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\streams.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v19) = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      0xAu,
      0x13u,
      (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
      v19);
  }
  return (unsigned int)v13;
}
