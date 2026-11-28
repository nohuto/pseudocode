/*
 * XREFs of IppStartFlc @ 0x1C014E0A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C014C490 (WPP_SF_sD.c)
 *     IppInitializeLockedList @ 0x1C014DD34 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList((__int64)(ClientContext + 17280));
  *((_QWORD *)ClientContext + 2166) = ClientContext + 17320;
  *((_QWORD *)ClientContext + 2165) = ClientContext + 17320;
  v2 = NmrRegisterClient(
         (PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 17192),
         ClientContext,
         (PHANDLE)ClientContext + 2158);
  if ( v2 >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4429, 2u);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v4 = v2;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x21u,
      (__int64)&WPP_7631f029977d3c7da36250efa77ec8e9_Traceguids,
      *((const char **)ClientContext + 1),
      v4);
  }
  return (unsigned int)v2;
}
