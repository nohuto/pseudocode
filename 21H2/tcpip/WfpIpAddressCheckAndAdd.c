/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C01C0C80
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0097DE0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009C3B4 (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C0136AD4 (IN6_IS_ADDR_ISATAP.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C01526C4 (IppInspectFindInterfaceByIndex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AEF94 (InternalGetIpInterfaceEntry.c)
 *     WfpAcquireSmallWriteLock @ 0x1C01C0B4C (WfpAcquireSmallWriteLock.c)
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  _DWORD *v2; // rdi
  __int64 v3; // rax
  _OWORD *v4; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  char *v6; // rdi
  _OWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  bool v11; // zf
  _DWORD *v12; // rcx
  void *v13; // rcx
  _OWORD *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE LockHandle[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[44]; // [rsp+60h] [rbp-A0h] BYREF

  v14 = 0LL;
  memset(LockHandle, 0, sizeof(LockHandle));
  memset(v17, 0, 0xA8uLL);
  v2 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 && !IN6_IS_ADDR_ISATAP(a1 + 8) )
    return;
  v3 = WfpPoolAllocNonPaged(0x38uLL, 0x6D696E50u, &v14);
  v4 = v14;
  if ( !v3 )
  {
    *v14 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    if ( *(_WORD *)a1 == 2 )
    {
      *((_DWORD *)v4 + 4) = 11;
      if ( *(_WORD *)a1 != 23 )
        v2 = (_DWORD *)(a1 + 4);
      *((_DWORD *)v4 + 5) = *v2;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, *(_DWORD *)(a1 + 40));
      v6 = (char *)v4 + 40;
      *((_QWORD *)v4 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_24;
    }
    else
    {
      v15[0] = 0LL;
      v15[1] = 0LL;
      v7 = (_OWORD *)(a1 + 8);
      *((_DWORD *)v4 + 4) = 13;
      if ( *(_WORD *)a1 != 23 )
        v7 = (_OWORD *)(a1 + 4);
      *(_OWORD *)((char *)v4 + 20) = *v7;
      *((_DWORD *)v4 + 9) = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 != 23 )
        v2 = (_DWORD *)(a1 + 4);
      v15[2] = (__int64)(v2 + 3);
      IppInspectReferenceLocalAddress(0, 0, v15);
      if ( !v15[0] )
        goto LABEL_24;
      v8 = *(_QWORD *)(v15[0] + 8);
      v6 = (char *)v4 + 40;
      *((_QWORD *)v4 + 5) = v8;
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
      IppDereferenceLocalAddress(v15[0]);
      v4 = v14;
    }
    LOWORD(v17[0]) = 2;
    v17[4] = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
    if ( !InternalGetIpInterfaceEntry(v17[4], (__int64)v17) )
    {
      if ( *(_WORD *)((char *)&v17[10] + 1) )
        *((_BYTE *)v4 + 48) = 1;
      WfpAcquireSmallWriteLock(v9, (struct _KLOCK_QUEUE_HANDLE *)LockHandle);
      v10 = (_QWORD *)qword_1C0202B38;
      if ( *(__int64 **)qword_1C0202B38 != &gWfpNexthopIfMap )
        __fastfail(3u);
      v11 = gWfpPerProContext == 0;
      *(_QWORD *)v4 = &gWfpNexthopIfMap;
      *((_QWORD *)v4 + 1) = v10;
      *v10 = v4;
      qword_1C0202B38 = (__int64)v4;
      if ( !v11 )
      {
        v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v12 == 4 )
          *v12 = 0;
      }
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
      v4 = 0LL;
      v14 = 0LL;
    }
  }
LABEL_24:
  if ( v4 )
  {
    v13 = (void *)*((_QWORD *)v4 + 5);
    if ( v13 )
      IppDereferenceInterface(v13);
    WfpPoolFree((void **)&v14);
  }
}
