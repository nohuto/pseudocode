/*
 * XREFs of sub_1801F1984 @ 0x1801F1984
 * Callers:
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801F40C0 @ 0x1801F40C0 (sub_1801F40C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F6020 @ 0x1801F6020 (sub_1801F6020.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

void __fastcall sub_1801F1984(__int64 a1)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+38h] [rbp-20h] BYREF
  char v4; // [rsp+40h] [rbp-18h]

  if ( (int)sub_1801F6020(a1 + 132, &pv) >= 0 )
  {
    v3 = pv;
    v4 = 0;
    v1[0] = sub_18044AC50;
    v1[1] = &v3;
    sub_18053273C(sub_1805324C0, v1);
    CoTaskMemFree(pv);
  }
}
