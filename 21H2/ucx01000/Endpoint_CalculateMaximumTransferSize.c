/*
 * XREFs of Endpoint_CalculateMaximumTransferSize @ 0x1C000B824
 * Callers:
 *     _UcxEndpointCreate @ 0x1C000B100 (_UcxEndpointCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Endpoint_CalculateMaximumTransferSize(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  unsigned int v4; // r8d
  unsigned int v6; // r8d
  int v7; // ecx
  int v8; // ecx

  v2 = *(int *)(a2 + 16);
  if ( (_DWORD)v2 == 3 )
  {
    v6 = *(unsigned __int16 *)(a2 + 24);
    if ( *(_DWORD *)(a1 + 8) < 0x250u )
      v6 = (*(_WORD *)(a2 + 24) & 0x7FF) * (((v6 >> 11) & 3) + 1);
    v7 = *(_DWORD *)(a1 + 260) - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
        return v6 << 10;
      if ( v8 == 1 )
      {
        if ( *(char *)(a2 + 30) >= 0 )
          v6 = *(unsigned __int16 *)(a2 + 31);
        else
          v6 = *(_DWORD *)(a2 + 149);
        return v6 << 10;
      }
    }
    return v6 << 8;
  }
  v3 = *(int *)(a1 + 260);
  v4 = *((_DWORD *)*(&g_EndpointMaximumTransferSizeTable + v3) + v2);
  if ( (unsigned int)v3 <= 1 && (_DWORD)v2 == 1 && g_Allow64KLowOrFullSpeedControlTransfersFlag )
    return 0x10000;
  return v4;
}
