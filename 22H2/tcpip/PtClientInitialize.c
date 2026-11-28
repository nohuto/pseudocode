/*
 * XREFs of PtClientInitialize @ 0x1C01B2BDC
 * Callers:
 *     InetStartPortPoolModule @ 0x1C00F2210 (InetStartPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     PtSocketClientInitialize @ 0x1C01B2FA0 (PtSocketClientInitialize.c)
 *     PtLocalClientInitialize @ 0x1C01B3348 (PtLocalClientInitialize.c)
 */

__int64 PtClientInitialize()
{
  int v0; // ebx
  unsigned int v1; // edi
  unsigned int v3; // eax

  v0 = TcpipPortTrackerMode;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
  g_PortTrackerMode = v0;
  if ( v0 > 0 )
  {
    if ( v0 > 2 )
    {
      if ( v0 == 3 )
      {
        v3 = PtLocalClientInitialize();
LABEL_19:
        v1 = v3;
LABEL_11:
        if ( !v1 )
          gIsClientInitialized = 1;
        goto LABEL_13;
      }
      if ( v0 != 4 )
        goto LABEL_8;
    }
    v3 = PtSocketClientInitialize();
    goto LABEL_19;
  }
LABEL_8:
  v1 = -1073741811;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    return v1;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v0);
    goto LABEL_11;
  }
LABEL_13:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v1);
  return v1;
}
