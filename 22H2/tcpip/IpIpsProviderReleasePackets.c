/*
 * XREFs of IpIpsProviderReleasePackets @ 0x1C016DF20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C01351C0 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderReleasePackets(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *result; // rax

  NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 8), 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x38u,
                               (__int64)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
                               (const wchar_t *)(a1 + 28));
  }
  return result;
}
