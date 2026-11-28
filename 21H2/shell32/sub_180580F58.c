/*
 * XREFs of sub_180580F58 @ 0x180580F58
 * Callers:
 *     sub_18057E240 @ 0x18057E240 (sub_18057E240.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802C0C98 @ 0x1802C0C98 (sub_1802C0C98.c)
 */

__int64 __fastcall sub_180580F58(__int64 a1, HSTRING a2, HSTRING a3)
{
  int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v8; // [rsp+38h] [rbp+10h] BYREF
  HSTRING v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v4 = sub_1802C0C98((HSTRING *)(a1 + 272), &v8);
  if ( v4 < 0 )
  {
    v5 = 37;
LABEL_3:
    sub_1800D1940((int)retaddr, v5, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = sub_1802C0C98((HSTRING *)(a1 + 280), &v9);
  if ( v4 < 0 )
  {
    v5 = 41;
    goto LABEL_3;
  }
  return 0LL;
}
