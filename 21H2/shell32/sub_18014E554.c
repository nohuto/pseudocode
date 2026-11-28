/*
 * XREFs of sub_18014E554 @ 0x18014E554
 * Callers:
 *     sub_18012FBA4 @ 0x18012FBA4 (sub_18012FBA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18014AB4C @ 0x18014AB4C (sub_18014AB4C.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 *     sub_18014E390 @ 0x18014E390 (sub_18014E390.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18014E554()
{
  unsigned int v0; // eax
  int v1; // r9d
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall **v4)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  sub_180132154("SpotlightHotspotHandler_Dislike");
  try
  {
    sub_18014B380(&v4);
    v0 = sub_18014AB4C(&v4);
    v3 = 2;
    sub_18014E390(&v4, v0, &v3);
    sub_180124270(&v4);
    result = 0LL;
  }
  catch ( ... )
  {
    sub_18013527C((int)retaddr, 162, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v1);
    return (unsigned int)sub_180212BEC();
  }
  return result;
}
