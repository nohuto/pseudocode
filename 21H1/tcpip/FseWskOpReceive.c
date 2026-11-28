/*
 * XREFs of FseWskOpReceive @ 0x1C01B7960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 *     WPP_SF__guid_ @ 0x1C01B5754 (WPP_SF__guid_.c)
 *     FseFreeSocketOpContext @ 0x1C01B733C (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskOpReceive(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  KIRQL v4; // r14
  _IRP *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+3Ch] [rbp-1Ch]
  __int64 v12; // [rsp+40h] [rbp-18h]

  v1 = P[4];
  v3 = *(_QWORD *)(v1 + 168);
  v4 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v1 + 80));
  if ( *(_BYTE *)(v1 + 64) || *(_DWORD *)(v1 + 44) != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
        v3 + 24);
  }
  else
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v1 + 72)) )
    {
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v1 + 80), v4);
      v11 = 0;
      v5 = (_IRP *)P[5];
      v6 = **(_QWORD **)(v1 + 32);
      v7 = P[8];
      v10 = 0;
      v12 = v7;
      v9 = P[7];
      IoReuseIrp(v5, -1073741823);
      v8 = *(_QWORD *)(P[5] + 184LL);
      *(_QWORD *)(v8 - 16) = &FseWskReceiveIrpCompletionRoutine;
      *(_QWORD *)(v8 - 8) = P;
      *(_BYTE *)(v8 - 69) = -32;
      (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(v6 + 56))(*(_QWORD *)(v1 + 32), &v9, 0LL, P[5]);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v1 + 72));
      return;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
        v1 + 32);
  }
  FseFreeSocketOpContext(P);
  ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v1 + 80), v4);
}
