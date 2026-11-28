/*
 * XREFs of sub_180223B5C @ 0x180223B5C
 * Callers:
 *     sub_180214AD0 @ 0x180214AD0 (sub_180214AD0.c)
 *     sub_18021E8E0 @ 0x18021E8E0 (sub_18021E8E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020B610 @ 0x18020B610 (sub_18020B610.c)
 *     sub_1804567F4 @ 0x1804567F4 (sub_1804567F4.c)
 */

__int64 __fastcall sub_180223B5C(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  char *v12; // [rsp+48h] [rbp-28h]
  LPARAM *p_lParam; // [rsp+50h] [rbp-20h]
  char v14; // [rsp+58h] [rbp-18h] BYREF
  LPARAM lParam; // [rsp+60h] [rbp-10h] BYREF

  if ( *(_QWORD *)(a1 + 640) )
  {
    sub_18020B610(a1 + 24);
    SendMessageW(*(HWND *)(a1 + 640), 0x1029u, 0LL, (LPARAM)&lParam);
    v9[2] = a3;
    v10 = a2;
    v11 = a4;
    v9[1] = 0LL;
    v9[0] = (a1 + 8) & -(__int64)(a1 != 0);
    v12 = &v14;
    p_lParam = &lParam;
    return sub_1804567F4(v9);
  }
  return result;
}
