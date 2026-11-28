/*
 * XREFs of sub_1801F2FA8 @ 0x1801F2FA8
 * Callers:
 *     sub_1801FB050 @ 0x1801FB050 (sub_1801FB050.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F7A20 @ 0x1801F7A20 (sub_1801F7A20.c)
 *     sub_1801F7BD0 @ 0x1801F7BD0 (sub_1801F7BD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F2FA8(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v7 = 0LL;
  v4 = CoCreateInstance(&stru_180625F50, 0LL, 0x17u, &stru_18064EAC8, &v7);
  if ( v4 >= 0 )
  {
    v4 = sub_1801F7BD0(v7, a1, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 )
      {
        v4 = sub_1801F7A20(v7, a1, &v6);
        if ( v4 >= 0 )
          *a2 = v6;
      }
    }
  }
  sub_1800056F0((__int64 *)&v7);
  return (unsigned int)v4;
}
