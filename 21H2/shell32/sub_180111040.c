/*
 * XREFs of sub_180111040 @ 0x180111040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void sub_180111040()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&stru_180704738, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      `eh vector destructor iterator'((char *)Context + 800, 8uLL, 0x32uLL, (void (*)(void *))sub_1800AEBD0);
  }
}
