/*
 * XREFs of FseWskOpSendCommon @ 0x1C01B6448
 * Callers:
 *     FseWskOpSend @ 0x1C01B6430 (FseWskOpSend.c)
 *     FseSendRequestMessage @ 0x1C01B7428 (FseSendRequestMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     WPP_SF_qq @ 0x1C0130DD4 (WPP_SF_qq.c)
 *     WPP_SF_qqP @ 0x1C01B683C (WPP_SF_qqP.c)
 *     HandleMessageSendFailure @ 0x1C01B7884 (HandleMessageSendFailure.c)
 */

void __fastcall FseWskOpSendCommon(volatile signed __int32 *a1)
{
  __int64 v1; // rbx
  volatile LONG *v3; // rbp
  KIRQL v4; // r15
  _IRP *v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v1 = *((_QWORD *)a1 + 4);
  v3 = (volatile LONG *)(*(_QWORD *)(v1 + 168) + 80LL);
  v4 = ExAcquireSpinLockExclusive(v3);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  if ( *(_BYTE *)(v1 + 64) || *(_DWORD *)(v1 + 44) != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x23u, (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids);
    goto LABEL_14;
  }
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v1 + 72)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x24u,
        (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
        v1 + 32,
        a1);
LABEL_14:
    HandleMessageSendFailure(a1 - 28);
    if ( _InterlockedExchangeAdd(a1 - 12, 0xFFFFFFFF) == 1 )
      (*((void (**)(void))a1 - 5))();
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
    ExReleaseSpinLockExclusive(v3, v4);
    return;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  ExReleaseSpinLockExclusive(v3, v4);
  v5 = (_IRP *)*((_QWORD *)a1 + 5);
  v6 = **(_QWORD **)(v1 + 32);
  v7 = *((_QWORD *)a1 + 9);
  v12 = 0LL;
  v13 = v7;
  v11 = *((_QWORD *)a1 + 7);
  IoReuseIrp(v5, -1073741823);
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 184LL);
  *(_QWORD *)(v10 - 16) = FseWskSendIrpCompletionRoutine;
  *(_QWORD *)(v10 - 8) = a1;
  *(_BYTE *)(v10 - 69) = -32;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qqP(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v9, v1 + 32, a1, v13, v11, v12);
  (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(v6 + 48))(
    *(_QWORD *)(v1 + 32),
    &v11,
    0LL,
    *((_QWORD *)a1 + 5));
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v1 + 72));
}
