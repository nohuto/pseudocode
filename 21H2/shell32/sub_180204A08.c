/*
 * XREFs of sub_180204A08 @ 0x180204A08
 * Callers:
 *     sub_180201540 @ 0x180201540 (sub_180201540.c)
 *     sub_180203150 @ 0x180203150 (sub_180203150.c)
 *     sub_180203240 @ 0x180203240 (sub_180203240.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180204A08()
{
  HRESULT v0; // ebx
  void *v1; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = 0;
  if ( !qword_180705E80 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v0 = CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, &ppv);
    if ( v0 >= 0 )
    {
      v1 = ppv;
      if ( !_InterlockedCompareExchange64(&qword_180705E80, (signed __int64)ppv, 0LL) )
        v1 = 0LL;
      ppv = v1;
    }
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v0;
}
