/*
 * XREFs of sub_1802D4398 @ 0x1802D4398
 * Callers:
 *     sub_1802D79C0 @ 0x1802D79C0 (sub_1802D79C0.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D408C @ 0x1802D408C (sub_1802D408C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D4398(const ITEMIDLIST *a1, __int64 *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  ppv = 0LL;
  v3 = SHCreateItemFromIDList(a1, &stru_18061F1E8, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = sub_1802D408C((__int64)ppv, a2);
  else
    sub_1800D1940((int)retaddr, 1794, (int)"shell\\shell32\\drvx.cpp", v3);
  sub_18006AA60((__int64 *)&ppv);
  return v4;
}
