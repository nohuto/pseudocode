/*
 * XREFs of sub_1802C93F0 @ 0x1802C93F0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802C92F8 @ 0x1802C92F8 (sub_1802C92F8.c)
 */

__int64 __fastcall sub_1802C93F0(__int64 a1, __int64 *a2)
{
  int v3; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v8; // [rsp+28h] [rbp-20h]

  v3 = sub_1802C92F8(a1 + 16, a2);
  if ( v3 >= 0 && !*(_QWORD *)(a1 + 168) && !*(_BYTE *)(a1 + 192) )
  {
    dwItem1_6 = 0;
    v8 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return (unsigned int)v3;
}
