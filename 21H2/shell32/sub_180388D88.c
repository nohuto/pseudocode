/*
 * XREFs of sub_180388D88 @ 0x180388D88
 * Callers:
 *     sub_18038892C @ 0x18038892C (sub_18038892C.c)
 * Callees:
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180388CB8 @ 0x180388CB8 (sub_180388CB8.c)
 */

__int64 __fastcall sub_180388D88(__int64 a1, ITEMIDLIST *a2, int a3, ITEMIDLIST **a4)
{
  __int64 result; // rax
  LPITEMIDLIST ID; // rax
  LPVOID v10; // [rsp+20h] [rbp-28h] BYREF

  result = sub_1800F7CB0(&a2->mkid.cb, a4);
  if ( (int)result >= 0 )
  {
    ID = ILFindLastID(a2);
    result = sub_180388CB8(a1, (__int64)ID, a3, (unsigned __int16 **)&v10);
    if ( (int)result >= 0 )
      return sub_18005F150(*a4, v10, a4);
  }
  return result;
}
