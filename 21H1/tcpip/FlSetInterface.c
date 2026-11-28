/*
 * XREFs of FlSetInterface @ 0x1C00908F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSetWolPattern @ 0x1C0080FBC (FlpSetWolPattern.c)
 *     FlpSetAddressListWithNdis @ 0x1C008A064 (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C0099A90 (FlpSetOid.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     FlpDisableWakeup @ 0x1C01A0048 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01A0124 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0730 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSerializedNdisRequest @ 0x1C01A1BB8 (FlpSerializedNdisRequest.c)
 *     FlpSetDirectOid @ 0x1C01A2054 (FlpSetDirectOid.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A20A0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A2544 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A26DC (FlpSetLocalPortWakePattern.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2964 (FlpSetTaskOffloadParameters.c)
 *     FlpSetIpAddress @ 0x1C01A75F8 (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1)
{
  __int64 v1; // rsi
  _BYTE *v3; // rdi
  __int64 v4; // rdx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_BYTE **)(v1 + 40);
  v4 = (__int64)v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      24LL,
      &WPP_60315257403735db80590caf7b2d0442_Traceguids,
      *(unsigned int *)(v1 + 56));
    v4 = *(_QWORD *)(v1 + 40);
  }
  if ( v1 != *(_QWORD *)(v4 + 192) )
    return 3221225659LL;
  v5 = *(_DWORD *)(a1 + 28);
  if ( v5 <= 11 )
  {
    if ( v5 != 11 )
    {
      if ( v5 > 7 )
      {
        v9 = v5 - 8;
        if ( !v9 )
          return FlpSetDirectOid(a1);
        v10 = v9 - 1;
        if ( !v10 )
          return FlpEnableWakeup((int)v3);
        if ( v10 == 1 )
          return FlpDisableWakeup(v3);
      }
      else
      {
        if ( v5 == 7 )
          return FlpSetOid(a1);
        if ( !v5 )
          return FlpSerializedNdisRequest(v3, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
        if ( v5 > 0 )
        {
          if ( v5 <= 2 )
            return FlpSetWolPattern(a1, v4);
          if ( v5 <= 4 )
            return FlpSetIpAddress(a1);
          if ( v5 == 5 )
            return FlpSetTaskOffloadParameters(a1);
        }
      }
      return 3221225485LL;
    }
    v11 = 4244701450LL;
    return FlpSetDirectWolPattern(v3, v11);
  }
  v7 = v5 - 12;
  if ( !v7 )
  {
    v11 = 4244701451LL;
    return FlpSetDirectWolPattern(v3, v11);
  }
  v8 = v7 - 1;
  if ( !v8 )
    return FlpSetAddressListWithNdis((__int64)v3);
  v12 = v8 - 3;
  if ( !v12 )
  {
    v17 = 4244701450LL;
    return FlpSetDirectTcpPattern(v3, v17, a1);
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v17 = 4244701451LL;
    return FlpSetDirectTcpPattern(v3, v17, a1);
  }
  v14 = v13 - 1;
  if ( !v14 )
    return FlpSetLocalPortWakePattern((int)v3);
  v15 = v14 - 1;
  if ( !v15 )
    return FlpSetLocalPortWakePattern((int)v3);
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
      return 3221225485LL;
    FlpHandlePowerSourceChangeForWol(v3, **(unsigned int **)(a1 + 40));
  }
  else
  {
    v3[93] = **(_BYTE **)(a1 + 40);
  }
  return 0LL;
}
