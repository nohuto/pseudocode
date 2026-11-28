/*
 * XREFs of IppWaitNlp @ 0x1C0172350
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C014B6C8 (WPP_SF_s_ea_1C014B6C8.c)
 *     IpngpDereferenceDriver @ 0x1C014C0B0 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitNlp(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 440));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_c212241eb9553fdae924ad6fc905c5eb_Traceguids,
      *(const char **)(a1 + 8));
  }
  return v2;
}
