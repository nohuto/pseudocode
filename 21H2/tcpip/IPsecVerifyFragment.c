/*
 * XREFs of IPsecVerifyFragment @ 0x1C017FB24
 * Callers:
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 *     Ipv4pReceiveFragment @ 0x1C0191638 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019A778 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     IPsecGetEffectiveSaFromContext @ 0x1C00A98A0 (IPsecGetEffectiveSaFromContext.c)
 *     IPsecMatchSas @ 0x1C00A98C0 (IPsecMatchSas.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C01802E0 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0184268 (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPsecVerifyFragment(void **a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  void *v5; // rbx
  __int64 SecurityContext; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 EffectiveSaFromContext; // rax
  __int64 v16; // r8
  int v17; // r8d
  unsigned int v18; // ebx
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _DWORD v22[16]; // [rsp+40h] [rbp-48h] BYREF

  v5 = *a1;
  if ( *a1 == &gIPsecDummyReassemblyCtxtInitializer )
  {
    SecurityContext = IpSecGetSecurityContext(a2);
    *a1 = (void *)SecurityContext;
    if ( SecurityContext )
    {
      v11 = IpSecSetSecurityContext(a2, 0LL);
      goto LABEL_13;
    }
    return 0;
  }
  v12 = IpSecGetSecurityContext(a2);
  if ( v5 )
  {
    if ( v12 )
    {
      IPsecGetEffectiveSaFromContext((__int64)v5);
      EffectiveSaFromContext = IPsecGetEffectiveSaFromContext(v14);
      if ( v16 && EffectiveSaFromContext && IPsecMatchSas(v16, EffectiveSaFromContext) )
        return 0;
      v17 = -1070202877;
      goto LABEL_12;
    }
  }
  else if ( !v12 )
  {
    return 0;
  }
  v17 = -1070202873;
LABEL_12:
  v11 = WfpReportAppErrorAsNtStatus(v13, (int)"IPsecVerifyFragment", v17);
LABEL_13:
  v18 = v11;
  if ( !v11 )
    return 0;
  memset(v22, 0, sizeof(v22));
  if ( a3 )
  {
    v19 = *(_OWORD *)a4;
    v22[0] = 6;
    v20 = *(_OWORD *)a5;
    *(_OWORD *)&v22[1] = v19;
    *(_OWORD *)&v22[5] = v20;
  }
  else
  {
    v22[1] = _byteswap_ulong(*a4);
    v22[0] = 4;
    v22[2] = _byteswap_ulong(*a5);
  }
  IPSecFireDiagEvent((unsigned int)v22, 0, 0, 1, 0, v18, a2);
  return v18;
}
