/*
 * XREFs of sub_180524814 @ 0x180524814
 * Callers:
 *     sub_180524740 @ 0x180524740 (sub_180524740.c)
 *     sub_1805248D8 @ 0x1805248D8 (sub_1805248D8.c)
 *     sub_180524A70 @ 0x180524A70 (sub_180524A70.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18052895C @ 0x18052895C (sub_18052895C.c)
 */

signed int __fastcall sub_180524814(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  signed int result; // eax
  __int64 v8; // rax
  char v9[1024]; // [rsp+30h] [rbp-438h] BYREF

  result = sub_18052895C();
  if ( result >= 0 )
  {
    if ( result )
    {
      return -2147024846;
    }
    else
    {
      if ( a2 )
        result = sub_180093F10(v9, 512LL, (const char *)L"SearchHistory\\%s\\%s", a1, a2);
      else
        result = sub_180093F10(v9, 512LL, (const char *)L"SearchHistory\\%s", a1);
      if ( result >= 0 )
      {
        LODWORD(v8) = PathIsRootW_0((LPCWSTR)1);
        *a4 = v8;
        if ( v8 )
          return 0;
        else
          return sub_1800B4744();
      }
    }
  }
  return result;
}
