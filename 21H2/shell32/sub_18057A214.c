/*
 * XREFs of sub_18057A214 @ 0x18057A214
 * Callers:
 *     SHELL32_2001 @ 0x1802ED500 (SHELL32_2001.c)
 *     sub_18057A3B8 @ 0x18057A3B8 (sub_18057A3B8.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18023B2A0 @ 0x18023B2A0 (sub_18023B2A0.c)
 *     sub_18057988C @ 0x18057988C (sub_18057988C.c)
 *     sub_18057A318 @ 0x18057A318 (sub_18057A318.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057A214(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  HANDLE hObject[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  hObject[1] = (HANDLE)-2LL;
  *a2 = 0;
  hObject[0] = 0LL;
  sub_18023B2A0(hObject, 0LL);
  v5 = sub_18057988C(v4, 0, hObject);
  v6 = 0;
  if ( v5 < 0 )
    v6 = v5;
  if ( v6 >= 0 )
    v6 = sub_18057A318(hObject[0], a1, a2);
  else
    sub_1800D1940((int)retaddr, 35, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp", v6);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return (unsigned int)v6;
}
