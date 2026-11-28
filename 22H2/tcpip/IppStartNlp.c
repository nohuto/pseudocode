/*
 * XREFs of IppStartNlp @ 0x1C0172270
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C014ABE0 (WPP_SF_sD.c)
 *     IppInitializeLockedList @ 0x1C014C254 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartNlp(__int64 a1)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList(a1 + 456);
  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 368), (PVOID)(a1 + 368), (PHANDLE)(a1 + 440));
  if ( v2 >= 0 )
  {
    _InterlockedAdd(&IpngpReferenceCount, 1u);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 1u);
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v4 = v2;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_c212241eb9553fdae924ad6fc905c5eb_Traceguids,
        *(const char **)(a1 + 8),
        v4);
    }
    return (unsigned int)v2;
  }
}
