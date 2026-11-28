/*
 * XREFs of ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C000550C
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001F80 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C0002BB8 (PartitionLength.c)
 */

void __fastcall PmPartitionChanged(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  KIRQL v11; // r10
  __int64 v12; // rax
  _IRP *v13; // rdx
  _DEVICE_OBJECT *v14; // rcx
  __int64 v15; // rax
  _QWORD v16[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-98h] BYREF
  __int128 v18; // [rsp+50h] [rbp-88h]
  __int128 v19; // [rsp+60h] [rbp-78h]
  __int128 v20; // [rsp+70h] [rbp-68h]
  __int128 v21; // [rsp+80h] [rbp-58h]
  __int128 v22; // [rsp+90h] [rbp-48h]
  __int128 v23; // [rsp+A0h] [rbp-38h]
  __int128 v24; // [rsp+B0h] [rbp-28h]
  __int128 v25; // [rsp+C0h] [rbp-18h]

  if ( *((_QWORD *)a2 + 14) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v4 = *(_OWORD *)((char *)a2 + 184);
    v17 = *(_OWORD *)((char *)a2 + 168);
    v5 = *(_OWORD *)((char *)a2 + 200);
    v18 = v4;
    v6 = *(_OWORD *)((char *)a2 + 216);
    v19 = v5;
    v7 = *(_OWORD *)((char *)a2 + 232);
    v20 = v6;
    v8 = *(_OWORD *)((char *)a2 + 248);
    v21 = v7;
    v9 = *(_OWORD *)((char *)a2 + 264);
    v22 = v8;
    v10 = *(_OWORD *)((char *)a2 + 296);
    v23 = v9;
    v24 = *(_OWORD *)((char *)a2 + 280);
    v25 = v10;
    *(_QWORD *)&v18 = PartitionLength((__int64)a2, 1);
    v16[0] = *((_QWORD *)a2 + 1);
    v16[1] = *((_QWORD *)a1 + 3);
    v16[2] = &v17;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v11);
    IoReuseIrp(*((PIRP *)a1 + 107), -1073741637);
    v12 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v12 + 67);
    *(_QWORD *)(v12 + 184) -= 72LL;
    v13 = (_IRP *)*((_QWORD *)a1 + 107);
    v14 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v15 = *((_QWORD *)v13 + 23);
    *(_BYTE *)v15 = 15;
    *((_QWORD *)v13 + 3) = v16;
    *(_DWORD *)(v15 + 8) = 0;
    *(_DWORD *)(v15 + 16) = 24;
    *(_DWORD *)(v15 + 24) = 7733280;
    IoForwardIrpSynchronously(v14, v13);
  }
}
