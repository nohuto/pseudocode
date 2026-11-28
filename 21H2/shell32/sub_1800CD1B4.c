/*
 * XREFs of sub_1800CD1B4 @ 0x1800CD1B4
 * Callers:
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_1802B3CEC @ 0x1802B3CEC (sub_1802B3CEC.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_1800CC848 @ 0x1800CC848 (sub_1800CC848.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800CD1B4(const WCHAR *a1, __int64 a2)
{
  HKEY *v3; // rbx
  int result; // eax
  unsigned int v6; // edi
  WCHAR v7[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = (HKEY *)&unk_1806306A0;
  result = -2147024894;
  v6 = 0;
  do
  {
    if ( v6 >= 2 )
      break;
    result = sub_1800546DC(*v3, L"Software\\RegisteredApplications", a1, 2u, v7, 0x104u);
    if ( result >= 0 )
      result = sub_1800CC848(*v3, v7, a2);
    ++v6;
    ++v3;
  }
  while ( result < 0 );
  return result;
}
