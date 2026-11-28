/*
 * XREFs of sub_180008C8C @ 0x180008C8C
 * Callers:
 *     sub_180008B90 @ 0x180008B90 (sub_180008B90.c)
 *     sub_180478CCC @ 0x180478CCC (sub_180478CCC.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

HRESULT __fastcall sub_180008C8C(int a1, int a2, int a3, CLSID *a4)
{
  HRESULT result; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-88h] BYREF

  memset(sz, 0, 0x4EuLL);
  result = sub_1800546DC(a1, a2, a3, 2, (__int64)sz, 39);
  if ( result >= 0 )
    return CLSIDFromString(sz, a4);
  return result;
}
