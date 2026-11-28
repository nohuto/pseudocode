/*
 * XREFs of USBPORT_AddPipeHandle @ 0x1C000A4DC
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D030 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_AddPipeHandle(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rdx
  _QWORD *result; // rax

  USBPORT_AssertSig(a1);
  if ( (*(_DWORD *)(a2 + 12) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 != 235802126 )
    {
      v5 = USBPORT_EndpointFromHandle(v4);
      *(_QWORD *)(v5 + 604) = v5;
      *(_QWORD *)(v5 + 612) = a2;
      *(_QWORD *)(v5 + 620) = a1;
    }
  }
  v6 = *(_QWORD **)(a1 + 184);
  result = (_QWORD *)(a2 + 32);
  if ( *v6 != a1 + 176 )
    __fastfail(3u);
  *result = a1 + 176;
  *(_QWORD *)(a2 + 40) = v6;
  *v6 = result;
  *(_QWORD *)(a1 + 184) = result;
  return result;
}
