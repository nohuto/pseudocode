/*
 * XREFs of sub_1800188D0 @ 0x1800188D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018A70 @ 0x180018A70 (sub_180018A70.c)
 *     sub_180018B38 @ 0x180018B38 (sub_180018B38.c)
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800188D0(__int64 a1, BOOL *a2)
{
  BOOL v3; // ebx
  int v4; // edi
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v4 = sub_18006554C(a1, L"Regkey", &pv);
  if ( v4 >= 0 )
  {
    if ( (unsigned __int8)sub_180018A70((PCNZWCH)pv) )
      v3 = ((__int64 (__fastcall *)())sub_180018B38)() != 0;
    CoTaskMemFree(pv);
  }
  *a2 = v3;
  return (unsigned int)v4;
}
