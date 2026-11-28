/*
 * XREFs of IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023CFAC
 * Callers:
 *     IPSecDestroySa @ 0x1C023D830 (IPSecDestroySa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0181CB8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetOperationInfoDetails @ 0x1C023DFC8 (IPSecGetOperationInfoDetails.c)
 */

void __fastcall IPSecCleanupSaSecurityOperationCryptoInfo(__int64 a1)
{
  unsigned int i; // ebx
  __int64 CurrentSecurityInfo; // rax
  _QWORD *v4; // rdi
  void *v5; // rcx
  _QWORD *v6; // rbp
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 184); ++i )
  {
    v7 = 0LL;
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a1, i);
    IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v8, &v8, &v7);
    v4 = v7;
    if ( v7 )
    {
      v5 = (void *)v7[5];
      v6 = (_QWORD *)v7[4];
      v7 = v6;
      if ( v5 )
      {
        BCryptDestroyKey(v5);
        v4[5] = 0LL;
      }
      if ( v6 )
      {
        WfpNamedPoolFree(0x4F654B49u, (PVOID *)&v7);
        v4[4] = 0LL;
      }
    }
  }
}
