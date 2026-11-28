/*
 * XREFs of TlShimFixupRedirectRecord @ 0x1C01236E4
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01230D4 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C0123BF0 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall TlShimFixupRedirectRecord(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *a3;
  if ( *a3 )
  {
    a2[6] = v3;
    *a3 = 0LL;
  }
  else
  {
    a2[7] = *(_QWORD *)(a1 + 488) + 8LL;
    v4 = *(_QWORD *)(a1 + 488);
    a2[8] = v4;
    LOBYTE(v3) = WfpAleIncrementWaitRefEx(v4 + 72, 1);
  }
  return v3;
}
