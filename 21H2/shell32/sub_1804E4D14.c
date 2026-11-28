/*
 * XREFs of sub_1804E4D14 @ 0x1804E4D14
 * Callers:
 *     sub_1804E3FF0 @ 0x1804E3FF0 (sub_1804E3FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_1804E4CC4 @ 0x1804E4CC4 (sub_1804E4CC4.c)
 *     sub_1804E4E0C @ 0x1804E4E0C (sub_1804E4E0C.c)
 *     sub_1804E4EB4 @ 0x1804E4EB4 (sub_1804E4EB4.c)
 *     sub_18050A560 @ 0x18050A560 (sub_18050A560.c)
 */

__int64 __fastcall sub_1804E4D14(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v4; // ebp
  bool v6; // si
  _BYTE v8[528]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)(a1 + 1104) && !SHELL32_901(4, 0LL) )
      v6 = SHELL32_901(2, 0LL) >= 0;
    v3 = sub_18050A560(v8, a2, a3, *(_QWORD *)(a1 + 1088));
    if ( v3 >= 0 )
    {
      v3 = sub_1804E4EB4(a1);
      if ( v3 >= 0 )
      {
        v3 = sub_1804E4E0C(a1, v8, v4);
        if ( v3 >= 0 )
          v3 = sub_1804E4CC4(a1, v4);
      }
    }
    if ( v6 )
      SHELL32_901(3, *(unsigned int *)(a1 + 1104));
  }
  return (unsigned int)v3;
}
