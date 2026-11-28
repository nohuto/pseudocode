/*
 * XREFs of FseWskSetupListeningSocket @ 0x1C01B52BC
 * Callers:
 *     FseWskOpStartListen @ 0x1C01B5150 (FseWskOpStartListen.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x1C0132894 (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1C01B733C (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskSetupListeningSocket(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rsi
  int v4; // edi
  volatile LONG *v5; // rbx
  KIRQL v7; // r12
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  int v14; // eax
  __int64 *v15; // r13
  __int64 v16; // rax
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // rax
  int v20; // r9d
  char v21; // [rsp+60h] [rbp-49h]
  __int64 v22; // [rsp+70h] [rbp-39h]
  struct _KEVENT Event; // [rsp+78h] [rbp-31h] BYREF
  __int128 v24; // [rsp+90h] [rbp-19h] BYREF
  int v25; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v26; // [rsp+A4h] [rbp-5h]
  GUID v27; // [rsp+B4h] [rbp+Bh]

  v3 = a2[5];
  v4 = 0;
  v22 = 0LL;
  v5 = (volatile LONG *)(a2[4] + 32LL);
  v24 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v7 = ExAcquireSpinLockExclusive(v5 + 3);
  if ( *((_BYTE *)v5 + 9) )
  {
    FseFreeSocketOpContext(a2);
    ExReleaseSpinLockExclusive(v5 + 3, v7);
    return;
  }
  ExReleaseSpinLockExclusive(v5 + 3, v7);
  v21 = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(_QWORD *)v5 )
  {
    IoReuseIrp((PIRP)v3, -1073741823);
    v8 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v8 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v8 - 8) = &Event;
    *(_BYTE *)(v8 - 69) = -32;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *(_QWORD *)v5 = 0LL;
    IoReuseIrp((PIRP)v3, -1073741823);
  }
  else
  {
    *(_QWORD *)&v24 = &NPI_WSK_INTERFACE_ID;
    v13 = a1[1];
    DWORD2(v24) = 512;
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))(v13 + 24))(
            *a1,
            7LL,
            16LL,
            &v24,
            0LL,
            0LL,
            0LL,
            0LL);
    v4 = v14;
    if ( v14 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        goto LABEL_14;
      v11 = *((_QWORD *)WPP_GLOBAL_Control + 3);
      v12 = 10;
      v10 = v14;
      goto LABEL_13;
    }
  }
  v9 = *(_QWORD *)(v3 + 184);
  *(_QWORD *)(v9 - 16) = &FseWskSyncIrpCompletionRoutine;
  *(_QWORD *)(v9 - 8) = &Event;
  *(_BYTE *)(v9 - 69) = -32;
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1[1] + 8LL))(*a1, 34LL, 1LL);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  v10 = *(_DWORD *)(v3 + 48);
  if ( v10 >= 0 )
  {
    v15 = *(__int64 **)(v3 + 56);
    v17 = *v15;
    v25 = 34;
    v22 = v17;
    v18 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    v27 = GUID_PORTTRACKER_SERVICE_ID;
    v26 = v18;
    IoReuseIrp((PIRP)v3, -1073741823);
    v19 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v19 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v19 - 8) = &Event;
    *(_BYTE *)(v19 - 69) = -32;
    (*(void (__fastcall **)(__int64 *, int *, _QWORD, __int64))(v22 + 16))(v15, &v25, 0LL, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v20 = *(_DWORD *)(v3 + 48);
    if ( v20 >= 0 )
    {
      v7 = ExAcquireSpinLockExclusive(v5 + 3);
      v21 = 1;
      *(_QWORD *)v5 = v15;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids,
          v5,
          a2);
    }
    else
    {
      v4 = *(_DWORD *)(v3 + 48);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids,
          v20);
    }
    goto LABEL_15;
  }
  v4 = *(_DWORD *)(v3 + 48);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    v11 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v12 = 11;
LABEL_13:
    WPP_SF_d(v11, v12, (__int64)&WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids, v10);
  }
LABEL_14:
  v15 = 0LL;
LABEL_15:
  if ( v4 < 0 && v15 )
  {
    *((_BYTE *)v5 + 8) = 1;
    IoReuseIrp((PIRP)v3, -1073741823);
    v16 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v16 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v16 - 8) = &Event;
    *(_BYTE *)(v16 - 69) = -32;
    (*(void (__fastcall **)(__int64 *, __int64))(v22 + 8))(v15, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  if ( v21 )
    ExReleaseSpinLockExclusive(v5 + 3, v7);
  FseFreeSocketOpContext(a2);
}
