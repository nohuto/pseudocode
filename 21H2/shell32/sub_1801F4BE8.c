/*
 * XREFs of sub_1801F4BE8 @ 0x1801F4BE8
 * Callers:
 *     sub_1801FBB9C @ 0x1801FBB9C (sub_1801FBB9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EC100 @ 0x1801EC100 (sub_1801EC100.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 */

__int64 __fastcall sub_1801F4BE8(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  int v3; // edi
  int v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( a2 )
    sub_1801EC100(a1, a2);
  if ( a3 )
  {
    *a3 = 0;
    v3 = sub_1801F4C5C(a1, L"IsImapiDataBurnSupported", &v7, 4LL);
    if ( v3 >= 0 )
      *a3 = v7;
  }
  return (unsigned int)v3;
}
