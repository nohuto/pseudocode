/*
 * XREFs of IppLbAllocateECs @ 0x1C016C224
 * Callers:
 *     IppLoopbackUpdateECs @ 0x1C016CBA0 (IppLoopbackUpdateECs.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLbAllocateECs(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  ULONG v6; // esi
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  __int64 v9; // r8
  const wchar_t *v10; // r9
  unsigned int v11; // r14d
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbp
  KSPIN_LOCK *v15; // rcx
  __int64 CalloutStack; // rax

  v2 = *(_QWORD *)(a1 + 18144);
  v3 = 0;
  if ( !v2 )
  {
    v6 = 16;
    if ( KeQueryMaximumProcessorCountEx(0xFFFFu) >= 0x10 )
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    else
      MaximumProcessorCount = 16;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * MaximumProcessorCount, 0x656C5049u);
    *(_QWORD *)(a1 + 18144) = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      {
        v10 = L"loopback EC array (IPNG)";
LABEL_27:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v10);
      }
      return (unsigned int)-1073741670;
    }
    if ( KeQueryMaximumProcessorCountEx(0xFFFFu) >= 0x10 )
      v6 = KeQueryMaximumProcessorCountEx(0xFFFFu);
    memset(*(void **)(a1 + 18144), 0, 8LL * v6);
    v2 = *(_QWORD *)(a1 + 18144);
  }
  if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
  {
    v11 = 0;
    if ( a2 )
    {
      v12 = 0LL;
      do
      {
        if ( !*(_QWORD *)(v12 + *(_QWORD *)(a1 + 18144)) )
        {
          *(_QWORD *)(v12 + *(_QWORD *)(a1 + 18144)) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x656C5049u);
          v13 = *(_QWORD *)(a1 + 18144);
          v14 = *(_QWORD *)(v12 + v13);
          if ( !v14 )
          {
            if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
            {
              v10 = L"loopback EC (IPNG)";
              goto LABEL_27;
            }
            return (unsigned int)-1073741670;
          }
          v15 = *(KSPIN_LOCK **)(v12 + v13);
          *(_OWORD *)v14 = 0LL;
          *(_OWORD *)(v14 + 16) = 0LL;
          *(_OWORD *)(v14 + 32) = 0LL;
          KeInitializeSpinLock(v15);
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = v14 + 8;
          CalloutStack = KeAllocateCalloutStack(0LL);
          *(_QWORD *)(v14 + 32) = CalloutStack;
          if ( !CalloutStack )
          {
            if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
            {
              v10 = L"loopback callout stack (IPNG)";
              goto LABEL_27;
            }
            return (unsigned int)-1073741670;
          }
          *(_QWORD *)(v14 + 40) = a1;
        }
        ++v11;
        v12 += 8LL;
      }
      while ( v11 < a2 );
    }
  }
  return v3;
}
