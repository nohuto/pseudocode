/*
 * XREFs of sub_18024F394 @ 0x18024F394
 * Callers:
 *     sub_18024FB4C @ 0x18024FB4C (sub_18024FB4C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int *sub_18024F394()
{
  int *result; // rax
  __int64 v1; // rax
  int v2; // [rsp+30h] [rbp-18h] BYREF

  result = (int *)Global_WindowsStorage_iUseLinkPrefix();
  if ( *result < 0 )
  {
    v2 = 4;
    v1 = Global_WindowsStorage_iUseLinkPrefix();
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, __int64, int *))SKGetValueW)(
                1LL,
                0LL,
                L"link",
                0LL,
                v1,
                &v2) < 0
      || (result = (int *)Global_WindowsStorage_iUseLinkPrefix(), *result < 0) )
    {
      result = (int *)Global_WindowsStorage_iUseLinkPrefix();
      *result = 20;
    }
  }
  return result;
}
