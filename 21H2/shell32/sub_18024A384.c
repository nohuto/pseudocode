/*
 * XREFs of sub_18024A384 @ 0x18024A384
 * Callers:
 *     sub_18013185C @ 0x18013185C (sub_18013185C.c)
 *     sub_18024A968 @ 0x18024A968 (sub_18024A968.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_18024A384(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  char v7[4096]; // [rsp+20h] [rbp-1018h] BYREF

  result = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      sub_180093F10(v7, 2048LL, (const char *)L"%hs", a3);
      return sub_180051DC0(a1, 2048LL, (__int64)v7, a4);
    }
    else
    {
      return sub_180093F10(a1, 2048LL, (const char *)L"%hs", a3);
    }
  }
  else
  {
    *(_WORD *)a1 = 0;
  }
  return result;
}
