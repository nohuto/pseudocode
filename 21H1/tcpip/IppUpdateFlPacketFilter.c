/*
 * XREFs of IppUpdateFlPacketFilter @ 0x1C0154D7C
 * Callers:
 *     IppRemovePromiscuousReference @ 0x1C0081E30 (IppRemovePromiscuousReference.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C0082E48 (IppUpdateInterface.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C0150AE4 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x1C0150B14 (IppAddFlPromiscuousReference.c)
 *     IppRemoveAllMulticastReference @ 0x1C0153B0C (IppRemoveAllMulticastReference.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTagPriority; // rax
  __int64 v7; // r8
  void *v8; // rbx
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // edi
  _QWORD v13[3]; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-28h]
  int v15; // [rsp+3Ch] [rbp-24h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  int *v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+54h] [rbp-Ch]
  int v20; // [rsp+98h] [rbp+38h] BYREF

  v14 = 0;
  v16 = 0LL;
  v19 = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  v8 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    *((_QWORD *)PoolWithTagPriority + 1) = a2;
    *((_QWORD *)PoolWithTagPriority + 2) = a3;
    v10 = 0;
    v20 = 0;
    if ( *(_DWORD *)(a1 + 436) )
    {
      v10 = 32;
      v20 = 32;
    }
    if ( *(_DWORD *)(a1 + 444) )
      v20 = v10 | 4;
    v15 = 0;
    v13[0] = IppFlcUpdatePacketFilterComplete;
    v13[2] = *(_QWORD *)(a1 + 112);
    v17 = &v20;
    v11 = *(_QWORD *)(a1 + 120);
    v13[1] = v8;
    v18 = 4;
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 24) + 16LL))(v13);
    if ( v12 != 259 )
      ExFreePoolWithTag(v8, 0);
    return v12;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"update packet filter context (IPNG)");
    return 3221225626LL;
  }
}
