/*
 * XREFs of IppAddSourcesToMulticastGroup @ 0x1C008DC08
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C008CFCC (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     IppMulticastTraceError @ 0x1C008ACA8 (IppMulticastTraceError.c)
 *     IppMulticastTraceInfo @ 0x1C008DB3C (IppMulticastTraceInfo.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C008DB94 (IppRemoveSourcesFromMulticastGroup.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindLocalMulticastSource @ 0x1C01744FC (IppFindLocalMulticastSource.c)
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // edi
  unsigned int v8; // ebp
  unsigned int v9; // ecx
  __int64 v12; // r13
  const void *v13; // r14
  _QWORD *LocalMulticastSource; // rbx
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // [rsp+80h] [rbp+8h]
  unsigned int Size; // [rsp+90h] [rbp+18h]
  __int64 v20; // [rsp+98h] [rbp+20h]

  v20 = a4;
  v5 = 0;
  v8 = 0;
  v17 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 6LL);
  Size = v9;
  if ( !a3 )
    return v5;
  v12 = a1 + 104;
  while ( 1 )
  {
    if ( a4 )
    {
      v13 = (const void *)(a4 + v8 * v9);
    }
    else
    {
      v13 = a5 + 2;
      a5 = (__int64 *)*a5;
    }
    LocalMulticastSource = (_QWORD *)IppFindLocalMulticastSource(a1 + 104, v13, v9);
    if ( LocalMulticastSource )
      goto LABEL_11;
    LocalMulticastSource = ExAllocatePoolWithTagPriority(
                             (POOL_TYPE)512,
                             *(unsigned __int16 *)(v17 + 56),
                             0x676E7049u,
                             LowPoolPriority);
    if ( !LocalMulticastSource )
      break;
    memset(LocalMulticastSource, 0, *(unsigned __int16 *)(v17 + 56));
    memmove(LocalMulticastSource + 4, v13, Size);
    v16 = *(_QWORD **)(a1 + 112);
    if ( *v16 != v12 )
      __fastfail(3u);
    *LocalMulticastSource = v12;
    LocalMulticastSource[1] = v16;
    *v16 = LocalMulticastSource;
    *(_QWORD *)(a1 + 112) = LocalMulticastSource;
LABEL_11:
    if ( a2 )
      ++*((_DWORD *)LocalMulticastSource + 5);
    else
      ++*((_DWORD *)LocalMulticastSource + 4);
    if ( ++v8 >= a3 )
    {
      IppMulticastTraceInfo(3, *(_DWORD **)(a1 + 8), **(int ***)(a1 + 16), a3);
      return v5;
    }
    a4 = v20;
    v9 = Size;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v15,
      L"multicast source entry (IPNG)");
  v5 = -1073741670;
  IppMulticastTraceError(7, *(_DWORD **)(a1 + 8), **(int ***)(a1 + 16), v8, 154);
  IppRemoveSourcesFromMulticastGroup(a1, a2, v8, v20, a5, 1);
  return v5;
}
