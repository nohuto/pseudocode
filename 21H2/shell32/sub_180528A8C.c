/*
 * XREFs of sub_180528A8C @ 0x180528A8C
 * Callers:
 *     sub_180528590 @ 0x180528590 (sub_180528590.c)
 *     sub_180528868 @ 0x180528868 (sub_180528868.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057A4FC @ 0x18057A4FC (sub_18057A4FC.c)
 *     sub_18057A53C @ 0x18057A53C (sub_18057A53C.c)
 */

__int64 __fastcall sub_180528A8C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-448h] BYREF
  char v12[1024]; // [rsp+40h] [rbp-438h] BYREF

  v11 = 0LL;
  *a5 = 0LL;
  v8 = sub_18057A4FC(a1, &v11);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      if ( a3 )
        v9 = sub_180093F10(v12, 512LL, (const char *)L"SearchHistory\\%s\\%s", a2, a3);
      else
        v9 = sub_180093F10(v12, 512LL, (const char *)L"SearchHistory\\%s", a2);
    }
    else
    {
      v9 = sub_180093F10(v12, 512LL, (const char *)L"SearchHistory");
    }
    v8 = v9;
    if ( v9 >= 0 )
      v8 = sub_18057A53C(v11, v12, a4, a5);
    CloseState(v11);
  }
  return (unsigned int)v8;
}
