/*
 * XREFs of Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0020290
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C001F7B8 (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v7; // rax
  unsigned __int16 v8; // r9
  int v9; // ebx
  __int64 v10; // r14
  __int64 v12; // r9
  __int16 v13; // r15
  __int64 v14; // rcx
  char *v15; // rdx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  _WORD *v19; // rax
  _QWORD *v20; // r14
  KSPIN_LOCK *v21; // rsi
  KIRQL v22; // al
  __int64 v23; // rdi
  _QWORD *v24; // rcx
  _QWORD *v25; // rdx
  int v26; // [rsp+20h] [rbp-60h]
  __int64 v27; // [rsp+30h] [rbp-50h]
  __int128 v28; // [rsp+40h] [rbp-40h] BYREF
  __int128 v29; // [rsp+50h] [rbp-30h]
  __int128 v30; // [rsp+60h] [rbp-20h]
  __int64 v31; // [rsp+70h] [rbp-10h]
  void *v32; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+48h]
  __int64 v34; // [rsp+D0h] [rbp+50h] BYREF

  v33 = a2;
  v31 = 0LL;
  *a4 = 0LL;
  v32 = 0LL;
  v7 = *a3;
  v34 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v9 = -1073741811;
      goto LABEL_13;
    }
    v8 = 31;
LABEL_4:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v8,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      a3,
      a1);
    goto LABEL_5;
  }
  if ( a3[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v8 = 32;
    goto LABEL_4;
  }
  v10 = *(unsigned __int8 *)(v7 + 4);
  if ( (unsigned int)v10 <= 0x20 )
  {
    v12 = *(unsigned int *)(a1 + 16);
    LODWORD(v28) = 56;
    *((_QWORD *)&v29 + 1) = 0x100000001LL;
    *(_QWORD *)&v30 = *(_QWORD *)(a1 + 40);
    v13 = 24 * v10;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
           WdfDriverGlobals,
           &v28,
           (unsigned int)ExDefaultNonPagedPoolType,
           v12,
           (unsigned __int16)(24 * v10 + 136),
           &v34,
           &v32);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v34,
        Xrb_Free,
        1074LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      memset(v32, 0, (unsigned __int16)(v13 + 136));
      *((_DWORD *)v32 + 19) = 776098392;
      *(_DWORD *)v32 = (unsigned __int16)(24 * v10 + 136);
      *((_DWORD *)v32 + 1) = *(_DWORD *)(a1 + 4);
      *((_QWORD *)v32 + 3) = a1;
      *((_DWORD *)v32 + 3) = -1412628480;
      *((_DWORD *)v32 + 2) = -1430585342;
      *((_QWORD *)v32 + 4) = v34;
      v14 = *a3;
      v15 = (char *)v32 + 112;
      *((_BYTE *)v32 + 114) = *(_BYTE *)(*a3 + 2LL);
      v15[3] = *(_BYTE *)(v14 + 3);
      *((_DWORD *)v15 + 4) = v10;
      if ( (_DWORD)v10 )
      {
        v16 = v15 + 44;
        v17 = v10;
        do
        {
          *(v16 - 1) = -1;
          *v16 = 0;
          v16 += 6;
          --v17;
        }
        while ( v17 );
      }
      v18 = v33;
      *(_WORD *)v15 = v13 + 24;
      v19 = v32;
      a3[1] = v15;
      v19[40] = 24 * v10 + 56;
      *((_WORD *)v32 + 41) = 1;
      *((_QWORD *)v32 + 13) = v18;
      v20 = v32;
      if ( *(_BYTE *)(a1 + 139) )
      {
        v21 = (KSPIN_LOCK *)(a1 + 112);
        v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
        v23 = a1 + 120;
        v24 = v20 + 6;
        v25 = *(_QWORD **)(v23 + 8);
        if ( *v25 != v23 )
          __fastfail(3u);
        v20[7] = v25;
        *v24 = v23;
        *v25 = v24;
        *(_QWORD *)(v23 + 8) = v24;
        KeReleaseSpinLock(v21, v22);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          9u,
          0x25u,
          (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
          v32);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = v9;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x22u,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v27);
    }
    if ( v9 >= 0 )
    {
      *a4 = (char *)v32 + 80;
      return (unsigned int)v9;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, 0LL, 0x21u, v26);
    v9 = -1073741811;
  }
LABEL_13:
  if ( v34 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v34,
      Xrb_Free,
      1130LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v9;
}
