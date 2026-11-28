/*
 * XREFs of __allmul @ 0x699A8030
 * Callers:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@AA_N_J@Z @ 0x6990F9CA (-EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SG_JT_LARGE_INTEGER@@0@Z @ 0x69A377EF (-ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SG_JT_LARGE_INTEGER@@0@Z.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z @ 0x69A8F9F4 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z.c)
 *     ?GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF7E0 (-GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z.c)
 *     ?_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z @ 0x69BC18EC (-_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFE319 (-FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?ValidateBitmapProportions@@YGJPAUIWICBitmapSource@@@Z @ 0x69C96881 (-ValidateBitmapProportions@@YGJPAUIWICBitmapSource@@@Z.c)
 *     EnableFlushTimer @ 0x69CC3545 (EnableFlushTimer.c)
 *     ?_DoFade@CFadeTask@@AAEXXZ @ 0x69CD6D1D (-_DoFade@CFadeTask@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __stdcall _allmul(__int64 a1, __int64 a2)
{
  if ( HIDWORD(a1) | HIDWORD(a2) )
    return a1 * a2;
  else
    return (unsigned int)a2 * (unsigned __int64)(unsigned int)a1;
}
