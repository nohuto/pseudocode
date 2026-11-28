/*
 * XREFs of HidpFdoDrainDeviceResetNotifications @ 0x1C0021320
 * Callers:
 *     HidpFdoPnp @ 0x1C00331D0 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C003A648 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000C980 (WPP_RECORDER_SF_qqd.c)
 *     Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled @ 0x1C0010188 (Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0019814 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpFdoDrainDeviceResetNotifications(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // edx
  KIRQL v4; // r15
  __int64 v5; // rax
  __int64 ****v6; // r14
  __int64 ***v7; // rbx
  __int64 **v8; // rax
  int v9; // edx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  int v12; // edx
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 **v15; // rdx
  _IRP *v16; // rbx
  KIRQL v17; // al
  int v18; // ebx
  __int64 *v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v20; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      22,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
  v20 = &v19;
  v19 = (__int64 *)&v19;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1880));
  if ( !*(_BYTE *)(a1 + 1888) )
  {
    *(_BYTE *)(a1 + 1888) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v3,
        10,
        23,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)a1);
    }
    v5 = *(_QWORD *)(a1 + 1912);
    if ( v5 && !*(_DWORD *)(v5 + 120) )
    {
      *(_QWORD *)(v5 + 120) = 2LL;
      v2 = *(_QWORD *)(a1 + 1912);
      *(_QWORD *)(a1 + 1912) = 0LL;
    }
    v20 = &v19;
    v6 = (__int64 ****)(a1 + 1896);
    v19 = (__int64 *)&v19;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (__int64 ***)v6 )
        break;
      if ( v7[1] != (__int64 **)v6 || (v8 = *v7, (*v7)[1] != (__int64 *)v7) )
LABEL_29:
        __fastfail(3u);
      *v6 = (__int64 ***)v8;
      v8[1] = (__int64 *)v6;
      if ( (unsigned int)Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled() )
      {
        if ( _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL) )
        {
          v10 = v20;
          if ( *v20 != (__int64 *)&v19 )
            goto LABEL_29;
          v7[1] = v20;
          *v7 = &v19;
          *v10 = v7;
          v20 = (__int64 **)v7;
        }
        else
        {
          v7[1] = (__int64 **)v7;
          *v7 = (__int64 **)v7;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v9) = 4;
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a1 + 672),
              v9,
              10,
              11,
              (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
              *(_QWORD *)a1,
              (_BYTE)v7 + 88);
          }
        }
      }
      else
      {
        v11 = v20;
        if ( *v20 != (__int64 *)&v19 )
          goto LABEL_29;
        v7[1] = v20;
        *v7 = &v19;
        *v11 = v7;
        v20 = (__int64 **)v7;
        _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1880), v4);
  while ( 1 )
  {
    v13 = v19;
    if ( v19 == (__int64 *)&v19 )
      break;
    if ( (__int64 **)v19[1] != &v19 )
      goto LABEL_29;
    v14 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) != v19 )
      goto LABEL_29;
    v19 = (__int64 *)*v19;
    v15 = &v19;
    v16 = (_IRP *)(v13 - 21);
    v14[1] = (__int64)&v19;
    *((_DWORD *)v13 - 30) = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 672),
        (_DWORD)v15,
        10,
        12,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)a1,
        (_BYTE)v13 + 88,
        32);
    }
    IofCompleteRequest(v16, 0);
  }
  if ( v2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 672),
        v12,
        10,
        24,
        (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids,
        *(_QWORD *)a1,
        v2);
    }
    IoCancelIrp((PIRP)v2);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1880));
    v18 = *(_DWORD *)(v2 + 120);
    *(_QWORD *)(v2 + 120) = 3LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1880), v17);
    if ( v18 == 1 )
    {
      IoFreeIrp((PIRP)v2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 640), (PVOID)v2, 0x20u);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      25,
      (__int64)&WPP_bbd4109a021f343e562973664ce71436_Traceguids);
}
