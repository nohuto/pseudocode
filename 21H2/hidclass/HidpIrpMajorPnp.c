/*
 * XREFs of HidpIrpMajorPnp @ 0x1C0030CA0
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     HidpPdoPnp @ 0x1C0030D70 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C0032180 (HidpFdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      73,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
    v4 = HidpPdoPnp(a1, v2);
  else
    v4 = HidpFdoPnp(a1, v2);
  v6 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      4,
      74,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
  return v6;
}
