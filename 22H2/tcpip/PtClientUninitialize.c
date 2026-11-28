/*
 * XREFs of PtClientUninitialize @ 0x1C01B2F00
 * Callers:
 *     InetStopPortPoolModule @ 0x1C00F2240 (InetStopPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     CleanupClientGlobals @ 0x1C01B2978 (CleanupClientGlobals.c)
 *     PtLocalClientUninitialize @ 0x1C01B3514 (PtLocalClientUninitialize.c)
 *     FseCloseListeningSocket @ 0x1C01B3560 (FseCloseListeningSocket.c)
 *     FseMidlObjectShutdown @ 0x1C01B4D84 (FseMidlObjectShutdown.c)
 *     CloseSocketForPartition @ 0x1C01B50D8 (CloseSocketForPartition.c)
 *     FseWskDeregister @ 0x1C01B5E80 (FseWskDeregister.c)
 */

void PtClientUninitialize()
{
  if ( gIsClientInitialized )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
    if ( g_PortTrackerMode <= 0 )
      goto LABEL_10;
    if ( g_PortTrackerMode <= 2 )
      goto LABEL_9;
    if ( g_PortTrackerMode == 3 )
    {
      PtLocalClientUninitialize();
      goto LABEL_10;
    }
    if ( g_PortTrackerMode == 4 )
    {
LABEL_9:
      FseCloseListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
      CloseSocketForPartition(*((_QWORD *)gPtClientGlobals + 14));
      FseWskDeregister();
      CleanupClientGlobals();
      FseMidlObjectShutdown();
    }
LABEL_10:
    gIsClientInitialized = 0;
  }
}
