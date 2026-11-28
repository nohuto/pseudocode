/*
 * XREFs of sub_18036B7D0 @ 0x18036B7D0
 * Callers:
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 *     sub_18036CA00 @ 0x18036CA00 (sub_18036CA00.c)
 */

__int64 __fastcall sub_18036B7D0(__int64 a1, __int64 a2, int a3, int a4)
{
  int v7; // esi
  int v8; // eax
  bool v9; // zf
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v7 = sub_18036BD00(a1, a2);
  if ( v7 >= 0 )
  {
    v7 = sub_18036CA00(a1, a3, a4, (unsigned int)&v11, a1 + 200);
    if ( !*(_DWORD *)(a1 + 200) || (v8 = 1, v7 != 1) )
      v8 = 0;
    v9 = *(_DWORD *)(a1 + 200) == 0;
    *(_DWORD *)(a1 + 204) = v8;
    if ( !v9 && !v7 && v11 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 24));
      *(_QWORD *)(a1 + 24) = v11;
    }
  }
  return (unsigned int)v7;
}
