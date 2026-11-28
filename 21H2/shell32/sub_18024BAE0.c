/*
 * XREFs of sub_18024BAE0 @ 0x18024BAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024C1E0 @ 0x18024C1E0 (sub_18024C1E0.c)
 */

__int64 __fastcall sub_18024BAE0(__int64 a1)
{
  __int64 result; // rax
  char v3[528]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180093F10(v3, 260LL, (const char *)L"SOFTWARE\\Clients\\%s", *(_QWORD *)(a1 + 48));
  if ( (int)result >= 0 )
  {
    result = sub_18024C1E0(a1, -2147483647LL, v3, 0LL);
    if ( (int)result < 0 )
    {
      result = sub_18024C1E0(a1, -2147483646LL, v3, 512LL);
      if ( (int)result < 0 )
        return sub_18024C1E0(a1, -2147483646LL, v3, 0LL);
    }
  }
  return result;
}
