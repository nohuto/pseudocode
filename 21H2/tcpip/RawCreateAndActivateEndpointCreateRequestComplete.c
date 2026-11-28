/*
 * XREFs of RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C011E950
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x1C011E854 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     RawCloseEndpoint @ 0x1C0097078 (RawCloseEndpoint.c)
 *     RawActivateEndpoint @ 0x1C00973A4 (RawActivateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawCreateAndActivateEndpointCreateRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), a2, 0LL, 0LL);
  }
  else if ( (int)RawActivateEndpoint(
                   a3,
                   *(_QWORD *)(a1 + 16),
                   *(_QWORD *)(a1 + 24),
                   (__int128 *)(a1 + 48),
                   *(_QWORD *)(a1 + 32),
                   *(_QWORD *)(a1 + 40)) < 0 )
  {
    RawCloseEndpoint(a3, 0LL);
  }
  return FsbFree(a1);
}
