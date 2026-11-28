/*
 * XREFs of sub_1801EDBF0 @ 0x1801EDBF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F50E0 @ 0x1801F50E0 (sub_1801F50E0.c)
 */

__int64 __fastcall sub_1801EDBF0(__int64 a1, _DWORD *a2)
{
  _BYTE pvData[528]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)sub_1801F50E0(pvData) >= 0 )
    *a2 = 1;
  return 0LL;
}
