/*
 * XREFs of sub_180204DFC @ 0x180204DFC
 * Callers:
 *     sub_1801FFB44 @ 0x1801FFB44 (sub_1801FFB44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsPromoteStringBuffer @ 0x18012010D (WindowsPromoteStringBuffer.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

HSTRING *__fastcall sub_180204DFC(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // eax
  HSTRING v5; // rcx
  HSTRING *result; // rax
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF

  string = 0LL;
  v4 = WindowsPromoteStringBuffer(*(HSTRING_BUFFER *)(a1 + 8), &string);
  if ( v4 < 0 )
    sub_1801E06CC(v4);
  v5 = string;
  result = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *a2 = v5;
  return result;
}
