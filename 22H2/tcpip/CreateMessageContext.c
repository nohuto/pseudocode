/*
 * XREFs of CreateMessageContext @ 0x1C01B69B4
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1C01B72FC (FseProcessRequestMessageCommon.c)
 *     FseSendResponseMessage @ 0x1C01B779C (FseSendResponseMessage.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     FseInitializeSocketOpContext @ 0x1C01B5CF0 (FseInitializeSocketOpContext.c)
 */

__int64 __fastcall CreateMessageContext(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        int a5,
        void *a6,
        unsigned int a7,
        __int64 a8,
        _QWORD *a9)
{
  char *PoolWithTag; // rax
  char *v15; // rbx
  int v16; // esi

  if ( !a9 )
    return 3221225485LL;
  *a9 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x74537346u);
  v15 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xC0uLL);
    *((_DWORD *)v15 + 20) = a5;
    *((_QWORD *)v15 + 12) = a8;
    *((_QWORD *)v15 + 2) = a2;
    *((_DWORD *)v15 + 21) = a3;
    v15[88] = a4;
    *((_DWORD *)v15 + 2) = 0;
    KeInitializeEvent((PRKEVENT)(v15 + 40), NotificationEvent, 0);
    *((_QWORD *)v15 + 9) = CleanupMessageContext;
    *((_DWORD *)v15 + 16) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v15 + 16);
    v16 = FseInitializeSocketOpContext(a1, a6, a7, 0, v15 + 112);
    if ( v16 < 0 )
      ExFreePoolWithTag(v15, 0x74537346u);
    else
      *a9 = v15;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v16;
}
