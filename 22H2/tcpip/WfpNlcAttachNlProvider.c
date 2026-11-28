/*
 * XREFs of WfpNlcAttachNlProvider @ 0x1C0186690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNlcAttachNlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  NTSTATUS v6; // ebx
  __int16 v7; // ax
  const void **PoolWithTag; // rax
  const void **v9; // rsi

  v3 = *(_QWORD *)(a3 + 32);
  if ( v3
    && ((v7 = *(_WORD *)(v3 + 4), v7 == 2) || v7 == 23)
    && (*(_DWORD *)(a2 + 292) || v7 != 2)
    && (*(_DWORD *)(a2 + 296) || v7 != 23) )
  {
    PoolWithTag = (const void **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x6E6C6E57u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_OWORD *)PoolWithTag + 2) = 0LL;
      *((_WORD *)PoolWithTag + 20) = *(_WORD *)(v3 + 4);
      PoolWithTag[3] = NmrBindingHandle;
      PoolWithTag[4] = (const void *)a2;
      v6 = NmrClientAttachProvider(
             NmrBindingHandle,
             PoolWithTag,
             (const void *)(a2 + 112),
             (PVOID *)PoolWithTag,
             PoolWithTag + 1);
      if ( v6 < 0 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      else if ( *(_WORD *)(v3 + 4) == 2 )
      {
        *(_QWORD *)(a2 + 264) = v9;
        *(_DWORD *)(a2 + 272) = 2;
      }
      else
      {
        *(_QWORD *)(a2 + 280) = v9;
        *(_DWORD *)(a2 + 288) = 2;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741127;
  }
  return (unsigned int)v6;
}
