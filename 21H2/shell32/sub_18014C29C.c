/*
 * XREFs of sub_18014C29C @ 0x18014C29C
 * Callers:
 *     sub_18014B9BC @ 0x18014B9BC (sub_18014B9BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18014A128 @ 0x18014A128 (sub_18014A128.c)
 *     sub_18014AB4C @ 0x18014AB4C (sub_18014AB4C.c)
 *     sub_18014B014 @ 0x18014B014 (sub_18014B014.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 *     sub_18014B958 @ 0x18014B958 (sub_18014B958.c)
 *     sub_18014C230 @ 0x18014C230 (sub_18014C230.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
_QWORD *__fastcall sub_18014C29C(_QWORD *a1)
{
  unsigned int v2; // eax
  __int64 *v4; // rax
  _QWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall **v6)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  v5 = a1;
  sub_18014B380(&v6);
  if ( (unsigned int)sub_18014B014(&v6) )
  {
    v2 = sub_18014AB4C(&v6);
    sub_18014C230((__int64 *)&v6, a1, v2);
    sub_180124270(&v6);
  }
  else
  {
    sub_180124270(&v6);
    v4 = (__int64 *)sub_18014A128((unsigned __int64 *)&v5);
    sub_18014B958(v4, a1);
    sub_180124270(&v5);
  }
  return a1;
}
