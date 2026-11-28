/*
 * XREFs of IpNlpGenerateIcmpMessage @ 0x1C0166C00
 * Callers:
 *     <none>
 * Callees:
 *     IppSendControl @ 0x1C005DBEC (IppSendControl.c)
 */

__int64 __fastcall IpNlpGenerateIcmpMessage(__int64 *a1, __int64 *a2)
{
  IppSendControl(0, *a1, a2);
  return *(unsigned int *)(*a2 + 140);
}
