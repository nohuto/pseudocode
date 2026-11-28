/*
 * XREFs of IpGetAllPrefixPolicyParameters @ 0x1C017D480
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     IppGetExactPrefixPolicy @ 0x1C017D6D8 (IppGetExactPrefixPolicy.c)
 *     IppGetNextPrefixPolicy @ 0x1C017D728 (IppGetNextPrefixPolicy.c)
 */

__int64 __fastcall IpGetAllPrefixPolicyParameters(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // r14
  unsigned int v4; // edi
  int v5; // r11d
  char *v6; // rcx
  __int64 ExactPrefixPolicy; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(a1 + 40);
  v4 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&PrefixPolicyTable, &NewIrql);
  v5 = *(_DWORD *)(a1 + 32);
  if ( !v5 )
  {
    ExactPrefixPolicy = IppGetExactPrefixPolicy(v1);
LABEL_9:
    v6 = (char *)ExactPrefixPolicy;
    goto LABEL_10;
  }
  if ( v5 != 1 )
  {
    if ( v5 != 2 )
    {
      v6 = 0LL;
      goto LABEL_10;
    }
    ExactPrefixPolicy = IppGetNextPrefixPolicy(v1);
    goto LABEL_9;
  }
  if ( !dword_1C0203FB0 )
  {
LABEL_11:
    v4 = v5 != 0 ? -2147483622 : -1073741275;
    goto LABEL_16;
  }
  v6 = (char *)Src;
LABEL_10:
  if ( !v6 )
    goto LABEL_11;
  if ( v5 )
  {
    *(_OWORD *)v1 = *(_OWORD *)v6;
    *(_DWORD *)(v1 + 16) = *((_DWORD *)v6 + 4);
  }
  if ( v2 )
    *v2 = *(_QWORD *)(v6 + 20);
LABEL_16:
  _InterlockedDecrement(&dword_1C0203FA8);
  KeLowerIrql(NewIrql);
  return v4;
}
