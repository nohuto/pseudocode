/*
 * XREFs of IppWaitFlc @ 0x1C014D110
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C014B6C8 (WPP_SF_s_ea_1C014B6C8.c)
 *     IpngpDereferenceDriver @ 0x1C014C0B0 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitFlc(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 19360));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
      *(const char **)(a1 + 19296));
  }
  return v2;
}
