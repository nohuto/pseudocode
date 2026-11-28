/*
 * XREFs of RawTlProviderEndpoint @ 0x1C008B180
 * Callers:
 *     <none>
 * Callees:
 *     RawCreateEndpoint @ 0x1C008B1C0 (RawCreateEndpoint.c)
 */

__int64 __fastcall RawTlProviderEndpoint(int a1, __int64 a2)
{
  return RawCreateEndpoint(
           a1,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(unsigned __int16 *)(a2 + 24),
           *(unsigned __int16 *)(a2 + 28),
           *(PEPROCESS *)(a2 + 40),
           *(PVOID *)(a2 + 48));
}
