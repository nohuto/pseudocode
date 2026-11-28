/*
 * XREFs of StaticStreams_Create @ 0x1C001E21C
 * Callers:
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C00188C8 (Endpoint_StaticStreamsEnableUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StaticStreams_Create(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD *); // rax
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 i; // rdx
  _QWORD v12[3]; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+4Ch] [rbp-14h]
  int v15; // [rsp+54h] [rbp-Ch]

  memset((char *)v12 + 4, 0, 12);
  v4 = a1[1];
  v14 = 0LL;
  v6 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))a1[18];
  v15 = 0;
  LODWORD(v12[0]) = 1768780627;
  v12[2] = v4;
  v13 = a2;
  v7 = v6(v4, a2, v12);
  if ( v7 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v12[1],
           off_1C00289E8);
    v8 = v9;
    *(_QWORD *)(v9 + 24) = 0LL;
    if ( BYTE4(v14) )
    {
      v7 = -1073741595;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          0xAu,
          0xBu,
          (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
          v9);
      if ( *(_BYTE *)(a1[8] + 1017LL) )
        __debugbreak();
      goto LABEL_9;
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v9 + 4); i = (unsigned int)(i + 1) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 32) + 72 * i) != 1836217427 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            0xAu,
            0xCu,
            (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
            v9);
        v7 = -1073741595;
        if ( *(_BYTE *)(a1[8] + 1017LL) )
        {
          __debugbreak();
          break;
        }
        goto LABEL_9;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      0xAu,
      (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
      v7);
  }
  if ( v7 >= 0 )
  {
    *a3 = v12[1];
    return (unsigned int)v7;
  }
LABEL_9:
  *a3 = 0LL;
  if ( v12[1] )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      v12[1],
      v8);
  return (unsigned int)v7;
}
