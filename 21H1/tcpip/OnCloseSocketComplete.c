/*
 * XREFs of OnCloseSocketComplete @ 0x1C01B91C0
 * Callers:
 *     FseWskCloseIrpCompletionRoutine @ 0x1C01B7540 (FseWskCloseIrpCompletionRoutine.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     FseFreeSocketOpContext @ 0x1C01B733C (FseFreeSocketOpContext.c)
 *     WPP_SF_qqd @ 0x1C01B7F80 (WPP_SF_qqd.c)
 */

void __fastcall OnCloseSocketComplete(_QWORD *P, __int64 a2)
{
  char *v2; // rax
  __int64 v3; // rbx
  bool v4; // r14
  KIRQL v5; // r13
  __int64 v6; // r15
  _QWORD *v7; // rsi
  char v8; // bp
  __int64 v9; // r8
  char v10; // al
  __int64 v11; // rdi
  volatile LONG *v12; // r12
  KIRQL v13; // al
  KIRQL v14; // cl
  char v15; // dl
  char v16; // al
  __int64 v17; // r15
  KIRQL v18; // [rsp+70h] [rbp+8h]

  v2 = (char *)P[4];
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v7 = P;
  v8 = *v2;
  v9 = (__int64)(v2 + 32);
  v10 = *v2;
  if ( !v10 )
    v3 = v9;
  v11 = v9 & -(__int64)(v10 != 0);
  if ( !v8 )
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 136) + 80LL));
  v12 = (volatile LONG *)(v11 + 12);
  if ( !v8 )
    v12 = (volatile LONG *)(v3 + 48);
  v13 = ExAcquireSpinLockExclusive(v12);
  v18 = v13;
  v14 = v13;
  if ( v8 )
  {
    v15 = *(_BYTE *)(v11 + 9);
    *(_QWORD *)v11 = 0LL;
    *(_BYTE *)(v11 + 8) = 0;
    if ( v15 )
    {
      ExReleaseSpinLockExclusive(v12, v13);
      FseFreeSocketOpContext(v7);
      v7 = 0LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
          *(_DWORD *)(v6 + 48));
      KeSetEvent((PRKEVENT)(v11 + 24), 0, 0);
      goto LABEL_19;
    }
  }
  else
  {
    v16 = *(_BYTE *)(v3 + 32);
    v17 = *(_QWORD *)(v3 + 136);
    *(_QWORD *)v3 = 0LL;
    *(_QWORD *)(v3 + 12) = 0LL;
    if ( v16 )
    {
      KeSetEvent((PRKEVENT)(v3 + 144), 0, 0);
      v14 = v18;
    }
    else
    {
      v4 = *(_BYTE *)(v3 + 8) == 0;
    }
    *(_DWORD *)(v17 + 1160) = 0;
    *(_DWORD *)(v17 + 60) = 0;
    v6 = a2;
  }
  ExReleaseSpinLockExclusive(v12, v14);
  if ( !v8 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 136) + 80LL), v5);
LABEL_19:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    if ( !v8 )
      v11 = v3;
    WPP_SF_qqd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
      v11,
      v7,
      *(_DWORD *)(v6 + 48));
  }
  if ( !v4 )
  {
    if ( v7 )
      FseFreeSocketOpContext(v7);
  }
}
