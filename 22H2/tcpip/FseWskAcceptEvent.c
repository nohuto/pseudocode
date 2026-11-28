/*
 * XREFs of FseWskAcceptEvent @ 0x1C01B3630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     WPP_SF__guid_ @ 0x1C01B4074 (WPP_SF__guid_.c)
 *     WPP_SF__guid_D @ 0x1C01B40B0 (WPP_SF__guid_D_ea_1C01B40B0.c)
 *     ClearPartialMessageBufferForPartition @ 0x1C01B5090 (ClearPartialMessageBufferForPartition.c)
 *     FseAllocateSocketOpContext @ 0x1C01B5988 (FseAllocateSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01B5C5C (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1C01B5F50 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseWskAcceptEvent(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rsi
  PSLIST_ENTRY v8; // rdi
  char v9; // r15
  __int64 v10; // r12
  KIRQL v11; // r14
  __int64 v12; // r15
  KIRQL v13; // al
  int v14; // edx
  __int64 v15; // rbx
  int SocketOpContext; // edi
  unsigned int v17; // esi
  PSLIST_ENTRY *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r8
  _SLIST_ENTRY *v21; // rcx
  PVOID *v22; // rbx
  KIRQL OldIrql; // [rsp+38h] [rbp-41h]
  PSLIST_ENTRY v25; // [rsp+40h] [rbp-39h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+48h] [rbp-31h] BYREF
  _QWORD *v27; // [rsp+50h] [rbp-29h]
  _QWORD *v28; // [rsp+58h] [rbp-21h]
  _OWORD v29[2]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v30; // [rsp+80h] [rbp+7h]

  v7 = 0LL;
  v8 = 0LL;
  v27 = a6;
  v9 = 0;
  v28 = a7;
  v10 = 5LL;
  v25 = 0LL;
  v11 = 0;
  v30 = 0LL;
  memset(v29, 0, sizeof(v29));
  if ( !a5 )
  {
    ListEntry = 0LL;
    if ( (int)FseAllocateSocketOpContext(a1, a2, 0, 0, (__int64)&ListEntry) < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
LABEL_9:
        FseWskEnqueueOp(ListEntry);
        goto LABEL_35;
      }
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids);
    goto LABEL_9;
  }
  v12 = *((_QWORD *)gPtClientGlobals + 14);
  v7 = *(_QWORD *)(v12 + 104);
  ClearPartialMessageBufferForPartition(v12);
  v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 80));
  OldIrql = v13;
  if ( *(_QWORD *)(v7 + 32) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
    {
      v11 = v13;
      goto LABEL_34;
    }
    WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids, v12 + 24);
  }
  else
  {
    if ( *(_BYTE *)(v7 + 64) == 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids,
          v12 + 24);
    }
    else
    {
      v15 = 0LL;
      while ( (int)FseAllocateSocketOpContext(v7, v14, 2048, 0, (__int64)v29 + 8 * v15) >= 0 )
      {
        v15 = (unsigned int)(v15 + 1);
        if ( (unsigned int)v15 >= 5 )
        {
          SocketOpContext = FseAllocateSocketOpContext(v7, v14, 2048, 0, (__int64)&v25);
          if ( SocketOpContext < 0 )
            break;
          *(_QWORD *)(v7 + 32) = a5;
          *(_DWORD *)(v7 + 44) = 4;
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v7 + 72));
          ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 80), OldIrql);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
            WPP_SF__guid_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              &WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids,
              v12 + 24);
          v17 = 0;
          v18 = (PSLIST_ENTRY *)v29;
          do
          {
            FseWskEnqueueOp(*v18);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), v19, v20, v12 + 24, v17);
            ++v17;
            ++v18;
          }
          while ( v17 < 5 );
          v21 = v25;
          *v27 = 0LL;
          *v28 = 0LL;
          FseWskEnqueueOp(v21);
          return (unsigned int)SocketOpContext;
        }
      }
    }
    v8 = v25;
  }
  v11 = OldIrql;
LABEL_34:
  v9 = 1;
LABEL_35:
  v22 = (PVOID *)v29;
  do
  {
    if ( *v22 )
    {
      FseFreeSocketOpContext(*v22);
      *v22 = 0LL;
    }
    ++v22;
    --v10;
  }
  while ( v10 );
  if ( v8 )
    FseFreeSocketOpContext(v8);
  SocketOpContext = -1073741616;
  if ( v9 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 80), v11);
  return (unsigned int)SocketOpContext;
}
