/*
 * XREFs of Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C00206A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C001F6C0 (WPP_RECORDER_SF_ddq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001F7B8 (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceWithEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v5; // r15
  __int64 v8; // rax
  unsigned __int16 v9; // r9
  int v10; // ebx
  __int64 v11; // r14
  __int64 v13; // r9
  unsigned int v14; // r13d
  __int64 v15; // rcx
  char *v16; // rdx
  _DWORD *v17; // rax
  __int64 v18; // rcx
  _WORD *v19; // rax
  _DWORD *v20; // rdx
  __int64 v21; // rax
  _QWORD *v22; // r14
  KSPIN_LOCK *v23; // rsi
  KIRQL v24; // al
  __int64 v25; // rdi
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  int v28; // [rsp+20h] [rbp-60h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  __int128 v31; // [rsp+48h] [rbp-38h] BYREF
  __int128 v32; // [rsp+58h] [rbp-28h]
  __int128 v33; // [rsp+68h] [rbp-18h]
  __int64 v34; // [rsp+78h] [rbp-8h]
  void *v36; // [rsp+D0h] [rbp+50h] BYREF

  v5 = (unsigned int)a4;
  v34 = 0LL;
  v31 = 0LL;
  *a5 = 0LL;
  v8 = *a3;
  v36 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v10 = -1073741811;
      goto LABEL_13;
    }
    v9 = 13;
LABEL_4:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v9,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      a3,
      a1);
    goto LABEL_5;
  }
  if ( a3[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v9 = 14;
    goto LABEL_4;
  }
  v11 = *(unsigned __int8 *)(v8 + 4);
  if ( (unsigned int)v11 > 0x20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, 0LL, 0xFu, v28);
LABEL_12:
    v10 = -1073741811;
    goto LABEL_13;
  }
  if ( (unsigned int)a4 > (unsigned int)v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_ddq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, 0LL, a4, v28);
    goto LABEL_12;
  }
  v13 = *(unsigned int *)(a1 + 16);
  *((_QWORD *)&v32 + 1) = 0x100000001LL;
  LODWORD(v31) = 56;
  v14 = (unsigned __int16)(24 * v11 + 56) + 82 * v5 + 176;
  *(_QWORD *)&v33 = *(_QWORD *)(a1 + 40);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v31,
          (unsigned int)ExDefaultNonPagedPoolType,
          v13,
          v14,
          &v30,
          &v36);
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v30,
      Xrb_Free,
      496LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v36, 0, v14);
    *((_DWORD *)v36 + 19) = 776098392;
    *(_DWORD *)v36 = v14;
    *((_DWORD *)v36 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v36 + 3) = a1;
    *((_DWORD *)v36 + 3) = -1412628480;
    *((_DWORD *)v36 + 2) = -1430585338;
    *((_QWORD *)v36 + 4) = v30;
    v15 = *a3;
    v16 = (char *)v36 + 128;
    *((_BYTE *)v36 + 130) = *(_BYTE *)(*a3 + 2LL);
    v16[3] = *(_BYTE *)(v15 + 3);
    *((_DWORD *)v16 + 4) = v11;
    if ( (_DWORD)v11 )
    {
      v17 = v16 + 44;
      v18 = v11;
      do
      {
        *(v17 - 1) = -1;
        *v17 = 0;
        v17 += 6;
        --v18;
      }
      while ( v18 );
    }
    *(_WORD *)v16 = 24 * v11 + 24;
    v19 = v36;
    a3[1] = v16;
    v19[40] = v14 - 80;
    *((_WORD *)v36 + 41) = 59;
    *((_QWORD *)v36 + 13) = a2;
    *((_DWORD *)v36 + 28) = v5;
    v20 = (char *)v36 + (unsigned __int16)(24 * v11 + 56) + 128;
    *((_QWORD *)v36 + 15) = v20;
    if ( (_DWORD)v5 )
    {
      v21 = v5;
      do
      {
        *v20 = 82;
        v20 = (_DWORD *)((char *)v20 + 82);
        --v21;
      }
      while ( v21 );
    }
    v22 = v36;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v23 = (KSPIN_LOCK *)(a1 + 112);
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v25 = a1 + 120;
      v26 = v22 + 6;
      v27 = *(_QWORD **)(v25 + 8);
      if ( *v27 != v25 )
        __fastfail(3u);
      v22[7] = v27;
      *v26 = v25;
      *v27 = v26;
      *(_QWORD *)(v25 + 8) = v26;
      KeReleaseSpinLock(v23, v24);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x14u,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        v36);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = v10;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x11u,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      a1,
      v29);
  }
  if ( v10 >= 0 )
  {
    *a5 = (char *)v36 + 80;
    return (unsigned int)v10;
  }
LABEL_13:
  if ( v30 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v30,
      Xrb_Free,
      561LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v10;
}
