/*
 * XREFs of sub_18000C360 @ 0x18000C360
 * Callers:
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     sub_18028AAFC @ 0x18028AAFC (sub_18028AAFC.c)
 * Callees:
 *     sub_18000C3F0 @ 0x18000C3F0 (sub_18000C3F0.c)
 *     sub_18000C8AC @ 0x18000C8AC (sub_18000C8AC.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18000C360(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5, void *a6)
{
  unsigned int v8; // ebx
  int v9; // ecx

  v8 = 0;
  memset(a6, 0, 8LL * a5);
  if ( (unsigned int)sub_18000C8AC(a1) )
  {
    v9 = 0;
    return (unsigned int)sub_18000C3F0(v9, a1, a3, a5, a6);
  }
  if ( !(unsigned int)ResourceManagerQueueIsResourceReference(a1) )
  {
    LOBYTE(v9) = 1;
    return (unsigned int)sub_18000C3F0(v9, a1, a3, a5, a6);
  }
  return v8;
}
