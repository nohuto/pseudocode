/*
 * XREFs of RssControlDeleteInterface @ 0x1C0234A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01B036C (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssTraceBindingActivityStop @ 0x1C01B0714 (RssTraceBindingActivityStop.c)
 *     RssDeleteBinding @ 0x1C0234ED4 (RssDeleteBinding.c)
 */

void __fastcall RssControlDeleteInterface(__int16 a1, int a2)
{
  char v2; // si
  __int64 v5; // rdx
  PVOID *v6; // rax
  PVOID *v7; // rbx
  PVOID **v8; // rcx
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  GUID v13; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 == 2 || a1 == 23 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    v6 = (PVOID *)RssBindingList;
    do
    {
      if ( v6 == &RssBindingList )
        goto LABEL_6;
      v7 = v6;
      v6 = (PVOID *)*v6;
    }
    while ( *((_DWORD *)v7 + 13) != a2 );
    if ( a1 == 2 && !v7[4] || a1 == 23 && !v7[2] )
    {
LABEL_6:
      KeReleaseMutex(&RssBindingListMutex, 0);
      return;
    }
    if ( !v7[4] || !v7[2] )
    {
      if ( v6[1] != v7 || (v8 = (PVOID **)v7[1], *v8 != v7) )
        __fastfail(3u);
      *v8 = v6;
      v2 = 1;
      v6[1] = v8;
    }
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 0x10) != 0 )
    {
      v9 = *((_DWORD *)v7 + 13);
      *(_DWORD *)&v13.Data4[4] = 0;
      *(_QWORD *)&v13.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v13.Data4 = v9;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v5, &v13, v9, a1, 0);
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
    if ( a1 == 2 )
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[5]);
      v7[4] = 0LL;
    }
    else
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[3]);
      v7[2] = 0LL;
    }
    if ( v2 )
    {
      RssTraceBindingActivityStop(*((unsigned int *)v7 + 13), v10, v11, v12);
      RssDeleteBinding(v7);
    }
  }
}
