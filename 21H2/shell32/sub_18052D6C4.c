/*
 * XREFs of sub_18052D6C4 @ 0x18052D6C4
 * Callers:
 *     sub_18052D744 @ 0x18052D744 (sub_18052D744.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18052D6C4(void *a1)
{
  unsigned int v1; // ebx
  _TOKEN_PRIVILEGES v3; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v3.PrivilegeCount = 1;
  v3.Privileges[0].Luid = (LUID)9LL;
  v3.Privileges[0].Attributes = 2;
  if ( !AdjustTokenPrivileges(a1, 0, &v3, 0x10u, 0LL, 0LL) )
    return (unsigned int)sub_1800B4744();
  return v1;
}
