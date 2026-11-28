/*
 * XREFs of sub_180047FF4 @ 0x180047FF4
 * Callers:
 *     sub_1801654F0 @ 0x1801654F0 (sub_1801654F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void sub_180047FF4()
{
  unsigned __int64 v0; // rbx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0LL;
  if ( *(&pv + 1) )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v0++));
    while ( v0 < (unsigned __int64)*(&pv + 1) );
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  *(&pv + 1) = 0LL;
  *((_QWORD *)&xmmword_180702510 + 1) = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807024E8, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&stru_1807024C0);
  byte_1807024F0 = 1;
}
