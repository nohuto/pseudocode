/*
 * XREFs of sub_180045190 @ 0x180045190
 * Callers:
 *     DllMain @ 0x180125B78 (DllMain.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180045190()
{
  _QWORD *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF

  v0 = off_1806FE008;
  v1 = &qword_1807031C0;
  if ( off_1806FE008 )
  {
    do
    {
      v2 = *v1;
      v4[0] = v2;
      ++v1;
      v4[1] = 0LL;
      v0[4] = v2;
      result = ((__int64 (__fastcall *)(__int64 (__fastcall *)(), _QWORD *, __int64, __int64, _QWORD *, _QWORD, _QWORD, _QWORD *))EtwRegisterTraceGuidsW)(
                 sub_180278920,
                 v0,
                 v2,
                 1LL,
                 v4,
                 0LL,
                 0LL,
                 v0 + 1);
      v0 = (_QWORD *)*v0;
    }
    while ( v0 );
  }
  return result;
}
