/*
 * XREFs of sub_180270E54 @ 0x180270E54
 * Callers:
 *     sub_18026F820 @ 0x18026F820 (sub_18026F820.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180269098 @ 0x180269098 (sub_180269098.c)
 *     sub_18026FC5C @ 0x18026FC5C (sub_18026FC5C.c)
 */

__int64 __fastcall sub_180270E54(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = sub_180269098(*(IUnknown **)(a1 + 16), &pv);
  if ( v4 >= 0 )
  {
    v4 = sub_18026FC5C(*(const WCHAR **)(a1 + 72), (__int64)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
