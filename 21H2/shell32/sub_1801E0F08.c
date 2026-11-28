/*
 * XREFs of sub_1801E0F08 @ 0x1801E0F08
 * Callers:
 *     sub_1801E0EAC @ 0x1801E0EAC (sub_1801E0EAC.c)
 * Callees:
 *     sub_180027020 @ 0x180027020 (sub_180027020.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0ED4 @ 0x1801E0ED4 (sub_1801E0ED4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E0F08(__int64 *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6[3]; // [rsp+20h] [rbp-38h] BYREF

  if ( *a1 && *(_WORD *)*a1 )
  {
    memset(v6, 0, sizeof(v6));
    v4 = sub_180027020(v6, a2, a3);
    if ( v4 >= 0 )
      v4 = sub_1801E0ED4(a1, v6);
    sub_180055200((__int64)v6);
  }
  else
  {
    return (unsigned int)sub_180027020(a1, a2, a3);
  }
  return (unsigned int)v4;
}
