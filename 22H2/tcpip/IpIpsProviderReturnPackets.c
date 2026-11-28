/*
 * XREFs of IpIpsProviderReturnPackets @ 0x1C016E040
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C01351C0 (WPP_SF_S.c)
 *     IppInjectIpsPackets @ 0x1C016F70C (IppInjectIpsPackets.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderReturnPackets(__int64 a1, __int64 a2, __int64 a3)
{
  PDEVICE_OBJECT *result; // rax
  __int64 v4; // rdx

  if ( *(_DWORD *)a2 == 1767067721 )
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, 0LL, 0, 0LL);
  v4 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
  **(_QWORD **)(v4 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(a3 + 16);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x30u,
                               (__int64)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
                               (const wchar_t *)(a1 + 28));
  }
  return result;
}
