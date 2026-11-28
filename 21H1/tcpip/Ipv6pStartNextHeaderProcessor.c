/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C0199910
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00470E0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C0160B14 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C017851C (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  struct _KPROCESS *CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20304));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 544);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 8;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState((__int64)&MldSessionState);
    EndpointSessionState = (__int64)&MldSessionState;
    xmmword_1C0202548 = 0LL;
    word_1C02024E8 = 1;
    xmmword_1C0202558 = 0LL;
    word_1C02024F4 = 8;
    qword_1C02024F8 = (__int64)&MldHopByHopOption;
    *(_OWORD *)(a1 + 488) = *(_OWORD *)Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3136) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 504) = *(_OWORD *)&off_1C01C78A0;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1C01C78B0;
    *(_OWORD *)(a1 + 3240) = *(_OWORD *)Ipv6pRoutingHeaderDemux;
    *(_OWORD *)(a1 + 536) = xmmword_1C01C78C0;
    *(_DWORD *)(a1 + 532) = 2;
    *(_OWORD *)(a1 + 3256) = *(_OWORD *)&off_1C01C7820;
    *(_OWORD *)(a1 + 3272) = *(_OWORD *)&off_1C01C7830;
    *(_OWORD *)(a1 + 3304) = *(_OWORD *)Ipv6FragmentDemux;
    *(_OWORD *)(a1 + 3288) = xmmword_1C01C7840;
    *(_DWORD *)(a1 + 3284) = 2;
    *(_OWORD *)(a1 + 3320) = *(_OWORD *)&off_1C01C78E0;
    *(_OWORD *)(a1 + 3336) = xmmword_1C01C78F0;
    *(_OWORD *)(a1 + 3688) = *(_OWORD *)IpEspDemux;
    *(_OWORD *)(a1 + 3352) = xmmword_1C01C7900;
    *(_DWORD *)(a1 + 3348) = 2;
    *(_OWORD *)(a1 + 3704) = *(_OWORD *)&off_1C01C7250;
    *(_OWORD *)(a1 + 3720) = *(_OWORD *)&off_1C01C7260;
    *(_OWORD *)(a1 + 3752) = *(_OWORD *)IpAhDemux;
    *(_OWORD *)(a1 + 3736) = xmmword_1C01C7270;
    *(_DWORD *)(a1 + 3732) = 2;
    *(_OWORD *)(a1 + 3768) = *(_OWORD *)&off_1C01C7290;
    *(_OWORD *)(a1 + 3784) = *(_OWORD *)&off_1C01C72A0;
    *(_OWORD *)(a1 + 4264) = *(_OWORD *)&Ipv6pNoHeaderDemux;
    *(_OWORD *)(a1 + 3800) = xmmword_1C01C72B0;
    *(_DWORD *)(a1 + 3796) = 2;
    *(_OWORD *)(a1 + 4280) = xmmword_1C01C77E0;
    *(_OWORD *)(a1 + 4296) = xmmword_1C01C77F0;
    *(_OWORD *)(a1 + 4312) = xmmword_1C01C7800;
    *(_DWORD *)(a1 + 4308) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01FED48);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4200) = *(_OWORD *)&Icmpv6Demux;
      *(_OWORD *)(a1 + 4216) = xmmword_1C01FED20;
      *(_OWORD *)(a1 + 4232) = xmmword_1C01FED30;
      v6 = unk_1C01FED40;
      *(_OWORD *)(a1 + 4328) = *(_OWORD *)Ipv6pDestinationOptionsDemux;
      *(_OWORD *)(a1 + 4248) = v6;
      *(_DWORD *)(a1 + 4244) = 2;
      *(_OWORD *)(a1 + 4344) = *(_OWORD *)&off_1C01C7860;
      *(_OWORD *)(a1 + 4360) = xmmword_1C01C7870;
      *(_OWORD *)(a1 + 4376) = xmmword_1C01C7880;
      *(_DWORD *)(a1 + 4372) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x100u);
      return 0LL;
    }
  }
  return result;
}
