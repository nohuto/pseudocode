/*
 * XREFs of PtSocketClientInitialize @ 0x1C01B4A90
 * Callers:
 *     PtClientInitialize @ 0x1C01B46CC (PtClientInitialize.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     CleanupClientGlobals @ 0x1C01B4468 (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1C01B451C (InitalizeClientGlobals.c)
 *     FseCloseListeningSocket @ 0x1C01B5050 (FseCloseListeningSocket.c)
 *     FseStartListeningSocket @ 0x1C01B50CC (FseStartListeningSocket.c)
 *     FseMidlObjectInit @ 0x1C01B682C (FseMidlObjectInit.c)
 *     FseMidlObjectShutdown @ 0x1C01B6874 (FseMidlObjectShutdown.c)
 *     FseWskDeregister @ 0x1C01B7A30 (FseWskDeregister.c)
 *     FseWskRegister @ 0x1C01B82C8 (FseWskRegister.c)
 */

__int64 PtSocketClientInitialize()
{
  char v0; // di
  char v1; // r14
  char v2; // bp
  char v3; // si
  int started; // ebx
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx

  v0 = 0;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  started = InitalizeClientGlobals();
  if ( started >= 0 )
  {
    v0 = 1;
    started = FseMidlObjectInit();
    if ( started >= 0 )
    {
      v1 = 1;
      started = FseWskRegister((char *)gPtClientGlobals + 24);
      if ( started >= 0 )
      {
        v2 = 1;
        started = FseStartListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
        if ( started >= 0 )
        {
          v3 = 1;
        }
        else
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
          {
            v6 = 13;
            goto LABEL_5;
          }
        }
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        {
          v6 = 12;
          goto LABEL_5;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v6 = 11;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v6 = 10;
LABEL_5:
      WPP_SF_d(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, started);
    }
  }
  if ( started < 0 )
  {
    if ( v3 )
      FseCloseListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
    if ( v2 )
      FseWskDeregister();
    if ( v1 )
      FseMidlObjectShutdown();
    if ( v0 )
      CleanupClientGlobals();
  }
  return (unsigned int)started;
}
