/*
 * XREFs of IppAddPrefixPolicy @ 0x1C017BC70
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017BED8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAddPrefixPolicy(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  PVOID v4; // rsi
  __int64 result; // rax
  int v7; // r14d
  char *PoolWithTag; // rax
  __int64 v9; // r8
  char *v10; // rdi
  __int64 v11; // rcx

  v2 = (unsigned int)dword_1C0202FB0;
  v4 = Src;
  if ( (unsigned int)dword_1C0202FB0 > 0x9249248 )
    return 3221225621LL;
  v7 = dword_1C0202FB0 + 1;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)(dword_1C0202FB0 + 1), 0x70707049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    if ( v4 )
    {
      memmove(PoolWithTag, v4, 28 * v2);
      ExFreePoolWithTag(v4, 0);
    }
    v11 = 28 * v2;
    *(_OWORD *)&v10[v11] = *(_OWORD *)a1;
    *(_DWORD *)&v10[v11 + 16] = *(_DWORD *)(a1 + 16);
    *(_QWORD *)&v10[v11 + 20] = *a2;
    result = 0LL;
    dword_1C0202FB0 = v7;
    Src = v10;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"prefix policy (IPNG)");
    return 3221225626LL;
  }
  return result;
}
