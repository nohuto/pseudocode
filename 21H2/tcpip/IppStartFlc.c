/*
 * XREFs of IppStartFlc @ 0x1C014DE30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 *     IppInitializeLockedList @ 0x1C014DAC4 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList((__int64)(ClientContext + 19376));
  *((_QWORD *)ClientContext + 2428) = ClientContext + 19416;
  *((_QWORD *)ClientContext + 2427) = ClientContext + 19416;
  v2 = NmrRegisterClient(
         (PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 19288),
         ClientContext,
         (PHANDLE)ClientContext + 2420);
  if ( v2 >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4955, 2u);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v4 = v2;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x21u,
      (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
      *((const char **)ClientContext + 1),
      v4);
  }
  return (unsigned int)v2;
}
