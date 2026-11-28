/*
 * XREFs of Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C0189DA0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C009C580 (memmove.c)
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceMetricChangeHandler(unsigned int *a1, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = 0;
  if ( a3 )
    memmove((void *)(a2 + *a1), (const void *)(a3 + 12), a1[1]);
  else
    v3 = 1;
  *(_BYTE *)(a2 + 6) = v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_e3797eca3d9e3ef3ed595c66d6618407_Traceguids);
  }
  return 0LL;
}
