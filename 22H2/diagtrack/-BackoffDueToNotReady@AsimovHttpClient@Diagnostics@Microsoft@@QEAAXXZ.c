/*
 * XREFs of ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801391E8
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18016D06C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x180139334 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::BackoffDueToNotReady(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rbx

  TickCount64 = GetTickCount64();
  *((_DWORD *)this + 265) = 0;
  ++*((_DWORD *)this + 264);
  v3 = TickCount64;
  *((_QWORD *)this + 18) = TickCount64
                         + 1000
                         * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 160));
  *((_DWORD *)this + 491) = 0;
  ++*((_DWORD *)this + 490);
  *((_QWORD *)this + 19) = v3
                         + 1000
                         * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1064));
}
