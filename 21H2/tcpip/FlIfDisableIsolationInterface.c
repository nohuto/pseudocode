/*
 * XREFs of FlIfDisableIsolationInterface @ 0x1C01A3F0C
 * Callers:
 *     FlpDisableIsolationConfiguration @ 0x1C01A4D48 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01A46C0 (FlIfpFindIsolationInterfaceUnderLock.c)
 */

__int64 __fastcall FlIfDisableIsolationInterface(__int64 a1, unsigned int a2, __int16 a3)
{
  __int64 IsolationInterfaceUnderLock; // rax
  _DWORD *v7; // rbx
  NET_IFINDEX v8; // ecx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  void **v11; // rcx

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v7 = (_DWORD *)IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
    goto LABEL_15;
  v8 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
  if ( v8 )
  {
    if ( a3 != 2 || *(_QWORD *)(IsolationInterfaceUnderLock + 584) )
    {
      if ( a3 != 23 )
        goto LABEL_8;
      if ( *(_QWORD *)(IsolationInterfaceUnderLock + 576) )
        goto LABEL_10;
    }
    NdisIfDeregisterInterface(v8);
    v7[14] = 0;
    v7[11] = 0;
  }
LABEL_8:
  if ( a3 != 2 )
  {
LABEL_10:
    v9 = 0LL;
    *((_QWORD *)v7 + 73) = 0LL;
    if ( *((_QWORD *)v7 + 72) )
      goto LABEL_15;
    goto LABEL_11;
  }
  v9 = *((_QWORD *)v7 + 73);
  *((_QWORD *)v7 + 72) = 0LL;
LABEL_11:
  if ( !v9 )
  {
    v10 = *(_QWORD **)v7;
    if ( *(_DWORD **)(*(_QWORD *)v7 + 8LL) != v7 || (v11 = (void **)*((_QWORD *)v7 + 1), *v11 != v7) )
      __fastfail(3u);
    *v11 = v10;
    v10[1] = v11;
    ExFreePoolWithTag(v7, 0);
  }
LABEL_15:
  ExReleaseResourceLite(&Resource);
  return 0LL;
}
