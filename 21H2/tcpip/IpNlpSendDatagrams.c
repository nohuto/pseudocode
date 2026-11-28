/*
 * XREFs of IpNlpSendDatagrams @ 0x1C0047980
 * Callers:
 *     IppSlowSendDatagrams @ 0x1C015E448 (IppSlowSendDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IpNlpSendDatagrams(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = 9LL * *(unsigned __int16 *)(a1[5] + 4);
  v3 = *a1;
  *(_DWORD *)(*a2 + 136LL) &= ~0x2000000u;
  if ( (*(_BYTE *)(a1[5] + 14) & 0x10) != 0 )
    v4 = *(_QWORD *)(v3 + 8 * v2 + 560);
  else
    v4 = a2[1];
  v6 = (__int64)a2;
  LOBYTE(a2) = *(_BYTE *)(a1[5] + 14);
  return IppSendDatagramsCommon(0, (_DWORD)a2, *a1, v4, v6);
}
