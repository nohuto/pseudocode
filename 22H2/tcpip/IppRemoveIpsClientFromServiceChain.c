/*
 * XREFs of IppRemoveIpsClientFromServiceChain @ 0x1C0170F18
 * Callers:
 *     IpIpsProviderDetachFromInterface @ 0x1C016D000 (IpIpsProviderDetachFromInterface.c)
 *     IppCleanupIpsServiceChain @ 0x1C016E88C (IppCleanupIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01710C4 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     IppFindIpsClientInServiceChain @ 0x1C016ED98 (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x1C0171358 (WPP_SF_SD_ea_1C0171358.c)
 */

void __fastcall IppRemoveIpsClientFromServiceChain(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *IpsClientInServiceChain; // rbx
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax

  IpsClientInServiceChain = a4;
  v5 = a1;
  if ( a4 || (IpsClientInServiceChain = IppFindIpsClientInServiceChain(a2, a3)) != 0LL )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        (unsigned int)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
        IpsClientInServiceChain[2] + 28,
        *(_DWORD *)(v5 + 8));
    }
    if ( IpsClientInServiceChain[3] )
    {
      v6 = IpsClientInServiceChain[2];
      IpsClientInServiceChain[3] = 0LL;
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 72), 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(IpsClientInServiceChain[2] + 72LL), 1u);
    v7 = *IpsClientInServiceChain;
    if ( *(_QWORD **)(*IpsClientInServiceChain + 8LL) != IpsClientInServiceChain
      || (v8 = (_QWORD *)IpsClientInServiceChain[1], (_QWORD *)*v8 != IpsClientInServiceChain) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    ExFreePoolWithTag(IpsClientInServiceChain, 0x70535049u);
  }
}
