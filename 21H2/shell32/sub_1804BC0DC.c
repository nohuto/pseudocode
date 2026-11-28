/*
 * XREFs of sub_1804BC0DC @ 0x1804BC0DC
 * Callers:
 *     sub_1804BC308 @ 0x1804BC308 (sub_1804BC308.c)
 *     sub_1804BD1AC @ 0x1804BD1AC (sub_1804BD1AC.c)
 * Callees:
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 *     sub_1800C7158 @ 0x1800C7158 (sub_1800C7158.c)
 *     sub_1800C7F48 @ 0x1800C7F48 (sub_1800C7F48.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804BC0DC(__int64 a1)
{
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_180033F20(*(LPCWCH *)(a1 + 40), 1, &v4, (LPWSTR *)&pv);
  if ( v2 >= 0 )
  {
    v2 = sub_1800C7158(*(LPCWSTR *)(a1 + 40));
    if ( v2 >= 0 )
      sub_1800C7F48(a1);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
