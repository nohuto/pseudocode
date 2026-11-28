/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1C001FDE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  _QWORD *v7; // r14
  _QWORD *v8; // rdx
  unsigned __int16 v9; // si
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // ecx
  unsigned int v14; // eax
  unsigned __int16 v15; // r9
  unsigned __int16 v16; // r9
  int v17; // ebx
  __int64 v19; // r9
  _WORD *v20; // rax
  char *i; // rdx
  _BYTE *v22; // rcx
  char *v23; // r10
  _DWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // r14
  KSPIN_LOCK *v27; // rsi
  KIRQL v28; // al
  __int64 v29; // rdi
  _QWORD *v30; // rcx
  _QWORD *v31; // rdx
  __int64 v32; // [rsp+30h] [rbp-50h]
  __int128 v33; // [rsp+40h] [rbp-40h] BYREF
  __int128 v34; // [rsp+50h] [rbp-30h]
  __int128 v35; // [rsp+60h] [rbp-20h]
  __int64 v36; // [rsp+70h] [rbp-10h]
  void *v37; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+50h] BYREF

  *a4 = 0LL;
  v4 = *(_DWORD *)(a1 + 4);
  v37 = 0LL;
  v7 = a3;
  v36 = 0LL;
  v8 = a3;
  v38 = 0LL;
  v9 = 120;
  v11 = 0LL;
  v33 = 0LL;
  v12 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  while ( *v8 )
  {
    v13 = *(unsigned __int8 *)(*v8 + 4LL);
    v12 = (unsigned int)(v13 + v12);
    if ( (unsigned int)v12 > 0x20 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_15;
      v15 = 22;
      goto LABEL_14;
    }
    if ( v4 >= 0x602 && v8[1] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 23;
        goto LABEL_11;
      }
      goto LABEL_15;
    }
    v8 += 2;
    v14 = v11;
    v11 = (unsigned int)(v11 + 1);
    v9 += 24 * v13 + 24;
    if ( v14 > 0xFF )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_15;
      v15 = 24;
LABEL_14:
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v15,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids);
      goto LABEL_15;
    }
  }
  if ( v4 >= 0x602 && v8[1] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 25;
LABEL_11:
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v16,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        v8,
        a1);
    }
LABEL_15:
    v17 = -1073741811;
    goto LABEL_16;
  }
  v19 = *(unsigned int *)(a1 + 16);
  *(_QWORD *)&v35 = *(_QWORD *)(a1 + 40);
  LODWORD(v33) = 56;
  *((_QWORD *)&v34 + 1) = 0x100000001LL;
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v33,
          (unsigned int)ExDefaultNonPagedPoolType,
          v19,
          v9,
          &v38,
          &v37);
  if ( v17 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      857LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v37, 0, v9);
    *((_DWORD *)v37 + 19) = 776098392;
    *(_DWORD *)v37 = v9;
    *((_DWORD *)v37 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v37 + 3) = a1;
    *((_DWORD *)v37 + 3) = -1412628480;
    *((_DWORD *)v37 + 2) = -1430585343;
    *((_QWORD *)v37 + 4) = v38;
    v20 = v37;
    for ( i = (char *)v37 + 120; ; i = v23 )
    {
      v22 = (_BYTE *)*v7;
      if ( !*v7 )
      {
        v20[40] = v9 - 80;
        *((_WORD *)v37 + 41) = 0;
        *((_QWORD *)v37 + 13) = a2;
        v26 = v37;
        if ( *(_BYTE *)(a1 + 139) )
        {
          v27 = (KSPIN_LOCK *)(a1 + 112);
          v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
          v29 = a1 + 120;
          v30 = v26 + 6;
          v31 = *(_QWORD **)(v29 + 8);
          if ( *v31 != v29 )
            __fastfail(3u);
          v26[7] = v31;
          *v30 = v29;
          *v31 = v30;
          *(_QWORD *)(v29 + 8) = v30;
          KeReleaseSpinLock(v27, v28);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            9u,
            0x1Eu,
            (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
            v37);
        goto LABEL_42;
      }
      i[2] = v22[2];
      i[3] = v22[3];
      v11 = (unsigned __int8)v22[4];
      v12 = (unsigned int)(v11 + 1);
      LOWORD(v12) = 24 * (v11 + 1);
      v23 = &i[(unsigned __int16)v12];
      if ( v23 > (char *)v37 + v9 )
        break;
      *(_WORD *)i = v12;
      v12 = 0LL;
      *((_DWORD *)i + 4) = v11;
      if ( (_DWORD)v11 )
      {
        v24 = i + 44;
        v25 = (unsigned int)v11;
        do
        {
          *(v24 - 1) = -1;
          *v24 = 0;
          v24 += 6;
          --v25;
        }
        while ( v25 );
      }
      v20 = v37;
      v7[1] = i;
      v7 += 2;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_15;
    v15 = 27;
    goto LABEL_14;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v32) = v17;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x1Au,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      a1,
      v32);
  }
LABEL_42:
  if ( v17 >= 0 )
  {
    *a4 = (char *)v37 + 80;
    return (unsigned int)v17;
  }
LABEL_16:
  if ( v38 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      v38,
      v12,
      v11);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      949LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v17;
}
