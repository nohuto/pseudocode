/*
 * XREFs of UsbDevice_EnableForwardProgress @ 0x1C0016B20
 * Callers:
 *     Controller_EnableForwardProgress @ 0x1C00191A0 (Controller_EnableForwardProgress.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000FA6C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0017970 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EnableForwardProgress(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int64 v4; // rsi
  int v5; // ebx
  __int64 i; // rcx
  __int64 (__fastcall *v7)(_QWORD); // rax
  unsigned int j; // r14d
  unsigned int v9; // eax
  __int64 v10; // rbp
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 v12; // r15
  unsigned int v13; // ecx
  __int64 v14; // rax
  unsigned int v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+38h] [rbp-20h]
  int v18; // [rsp+38h] [rbp-20h]

  v3 = *(_DWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 240) + 16LL;
  if ( v3 > 0x80000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = v3;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x51u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2,
        v16);
    }
    return (unsigned int)-1073741811;
  }
  if ( v3 && *(_BYTE *)(*(_QWORD *)(a1 + 240) + 56LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x52u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2,
        *(_QWORD *)(a1 + 240) + 16LL);
    return (unsigned int)-1073741811;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 20); i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 16 * (i + 2)) - 1) > 0x7FFFF )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, v3, i, 83);
      return (unsigned int)-1073741811;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a2 + 16LL * (unsigned int)i + 24) + 40LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x54u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a2,
          *(_QWORD *)(a2 + 16LL * (unsigned int)i + 24));
      return (unsigned int)-1073741811;
    }
  }
  if ( v3 && (*(_BYTE *)(v4 + 41) != 1 || *(_DWORD *)(v4 + 44) > v3) )
  {
    v7 = *(__int64 (__fastcall **)(_QWORD))(v4 + 152);
    if ( !v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x55u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a2,
          v4);
      return (unsigned int)-1073741637;
    }
    v5 = v7(*(_QWORD *)(v4 - 8));
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = v5;
        WPP_RECORDER_SF_qqd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x56u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a2,
          v4,
          v17);
      }
      return (unsigned int)v5;
    }
    *(_BYTE *)(v4 + 41) = 1;
    *(_DWORD *)(v4 + 44) = *(_DWORD *)(a2 + 16);
  }
  for ( j = 0; ; ++j )
  {
    v9 = *(_DWORD *)(a2 + 20);
    if ( j >= v9 )
      break;
    v10 = *(_QWORD *)(a2 + 16LL * j + 24);
    v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v10 + 152);
    if ( !v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x57u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a2,
          *(_QWORD *)(a2 + 16LL * j + 24));
      return (unsigned int)-1073741637;
    }
    v12 = 2 * (j + 2LL);
    v5 = v11(*(_QWORD *)(v10 - 8), *(unsigned int *)(a2 + 16 * (j + 2LL)));
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = v5;
        WPP_RECORDER_SF_qqd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x58u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a2,
          v10,
          v18);
      }
      return (unsigned int)v5;
    }
    *(_BYTE *)(v10 + 41) = 1;
    *(_DWORD *)(v10 + 44) = *(_DWORD *)(a2 + 8 * v12);
  }
  if ( *(_DWORD *)(a2 + 16) )
  {
    *(_BYTE *)(v4 + 40) = 1;
    v9 = *(_DWORD *)(a2 + 20);
  }
  v13 = 0;
  if ( v9 )
  {
    do
    {
      v14 = v13++;
      *(_BYTE *)(*(_QWORD *)(a2 + 16 * v14 + 24) + 40LL) = 1;
    }
    while ( v13 < *(_DWORD *)(a2 + 20) );
  }
  return 0;
}
