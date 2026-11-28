/*
 * XREFs of sub_18057A318 @ 0x18057A318
 * Callers:
 *     sub_1803CF6D0 @ 0x1803CF6D0 (sub_1803CF6D0.c)
 *     sub_18057A214 @ 0x18057A214 (sub_18057A214.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18023B2A0 @ 0x18023B2A0 (sub_18023B2A0.c)
 *     sub_180579984 @ 0x180579984 (sub_180579984.c)
 *     sub_18057A2C0 @ 0x18057A2C0 (sub_18057A2C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057A318(void *a1, __int64 a2, bool *a3)
{
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  HANDLE hObject[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  hObject[1] = (HANDLE)-2LL;
  *a3 = 0;
  hObject[0] = 0LL;
  sub_18023B2A0(hObject, 0LL);
  v7 = sub_180579984(a1, v6, hObject);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = sub_18057A2C0((__int64)hObject[0], a2, a3);
  else
    sub_1800D1940((int)retaddr, 25, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp", v7);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return v8;
}
