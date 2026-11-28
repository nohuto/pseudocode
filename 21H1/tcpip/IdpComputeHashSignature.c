/*
 * XREFs of IdpComputeHashSignature @ 0x1C0188360
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01883A4 (IdpCreateStateEntry.c)
 *     IdpGetStateEntry @ 0x1C0188878 (IdpGetStateEntry.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 */

__int64 __fastcall IdpComputeHashSignature(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // r10
  unsigned int v2; // r11d
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  WfpUpdateHash(a1, 0x10u, &v4);
  WfpUpdateHash(v1, v2, &v4);
  return v4;
}
