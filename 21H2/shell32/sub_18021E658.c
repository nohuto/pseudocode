/*
 * XREFs of sub_18021E658 @ 0x18021E658
 * Callers:
 *     sub_180208AD4 @ 0x180208AD4 (sub_180208AD4.c)
 *     sub_1802CE2A4 @ 0x1802CE2A4 (sub_1802CE2A4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18021E658(__int64 a1, void **ppv)
{
  HRESULT Instance_0; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *ppv = 0LL;
  Instance_0 = SHCoCreateInstance_0(0LL, &stru_180637B60, 0LL, &stru_1806349E8, ppv);
  v3 = Instance_0;
  if ( Instance_0 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 110, (int)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h", Instance_0);
  return v3;
}
