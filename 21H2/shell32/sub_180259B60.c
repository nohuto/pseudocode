/*
 * XREFs of sub_180259B60 @ 0x180259B60
 * Callers:
 *     sub_180257010 @ 0x180257010 (sub_180257010.c)
 *     sub_180408D90 @ 0x180408D90 (sub_180408D90.c)
 *     sub_180408E40 @ 0x180408E40 (sub_180408E40.c)
 *     sub_18059FBF4 @ 0x18059FBF4 (sub_18059FBF4.c)
 * Callees:
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 */

__int64 __fastcall sub_180259B60(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  HANDLE Event; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  signed int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_180042AEC((__int64 *)(a1 + 56), (__int64)Event);
    v7 = 0;
  }
  else
  {
    v7 = sub_1801DE18C(v3, v2, v5, v6);
  }
  if ( v7 < 0 )
    sub_1800D1940((int)retaddr, 1375, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h", v7);
  return (unsigned int)v7;
}
