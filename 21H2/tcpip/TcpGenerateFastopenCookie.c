/*
 * XREFs of TcpGenerateFastopenCookie @ 0x1C01037AC
 * Callers:
 *     TcpHandleServerSideFastopenOption @ 0x1C0103A34 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0031778 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall TcpGenerateFastopenCookie(__int64 a1, UCHAR *a2, ULONG a3, unsigned int a4)
{
  UCHAR *pbOutput; // rdi
  NTSTATUS v9; // ebx
  ULONG cbOutput; // ebx
  UCHAR *PoolWithTag; // rax
  ULONG pcbResult; // [rsp+50h] [rbp-68h] BYREF
  UCHAR P[16]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v15; // [rsp+68h] [rbp-50h]

  pcbResult = 0;
  pbOutput = P;
  *(_OWORD *)P = 0LL;
  v15 = 0LL;
  RtlAcquireScalableReadLockAtDpcLevel(&qword_1C0208400, a4);
  if ( hKey )
  {
    v9 = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, P, 0x20u, &pcbResult, 1u);
    if ( v9 == -1073741789 )
    {
      cbOutput = 4;
      if ( pcbResult > 4 )
        cbOutput = pcbResult;
      PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, cbOutput, 0x43466354u);
      pbOutput = PoolWithTag;
      if ( !PoolWithTag )
      {
        v9 = -1073741801;
        goto LABEL_11;
      }
      memset(PoolWithTag, 0, cbOutput);
      v9 = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, pbOutput, cbOutput, &pcbResult, 1u);
    }
    if ( v9 >= 0 )
    {
      *(_BYTE *)a1 = 8;
      *(_QWORD *)(a1 + 1) = *(_QWORD *)pbOutput;
    }
  }
  else
  {
    v9 = -1073741816;
  }
LABEL_11:
  _InterlockedDecrement(&dword_1C0208440[16 * (unsigned __int64)(a4 & dword_1C0208408)]);
  if ( pbOutput != P && pbOutput )
    ExFreePoolWithTag(pbOutput, 0x43466354u);
  return (unsigned int)v9;
}
