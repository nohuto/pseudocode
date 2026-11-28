/*
 * XREFs of sub_18024B300 @ 0x18024B300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024870C @ 0x18024870C (sub_18024870C.c)
 */

void sub_18024B300(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( !RtlDllShutdownInProgress() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&stru_1807068E8, 1u, &fPending, &Context) )
    {
      if ( !fPending )
      {
        if ( Context )
          sub_18024870C(Context);
      }
    }
  }
}
