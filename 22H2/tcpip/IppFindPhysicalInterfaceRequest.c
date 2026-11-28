/*
 * XREFs of IppFindPhysicalInterfaceRequest @ 0x1C0179A04
 * Callers:
 *     IpSetAllTunnelPhysicalInterface @ 0x1C0179400 (IpSetAllTunnelPhysicalInterface.c)
 * Callees:
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 */

_QWORD *__fastcall IppFindPhysicalInterfaceRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((a3[66] ^ a3[68]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
      return 0LL;
    if ( !memcmp(a3, i + 8, 0x118uLL) )
      break;
  }
  return i - 2;
}
