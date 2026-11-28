/*
 * XREFs of sub_1803ADC7C @ 0x1803ADC7C
 * Callers:
 *     sub_1803ADE60 @ 0x1803ADE60 (sub_1803ADE60.c)
 *     sub_1803ADED0 @ 0x1803ADED0 (sub_1803ADED0.c)
 *     sub_1803AF4F0 @ 0x1803AF4F0 (sub_1803AF4F0.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F47BC @ 0x1800F47BC (sub_1800F47BC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803AE05C @ 0x1803AE05C (sub_1803AE05C.c)
 *     sub_1803AFA18 @ 0x1803AFA18 (sub_1803AFA18.c)
 */

__int64 __fastcall sub_1803ADC7C(__int64 a1, WCHAR *a2, unsigned int a3)
{
  __int64 v3; // rdi
  _WORD *v6; // r8
  const ITEMIDLIST *v7; // rcx
  LPITEMIDLIST ID; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0;
  v6 = *(_WORD **)(a1 + 80);
  if ( v6 && *v6 )
  {
    sub_180092E30(a2, (unsigned int)v3, (__int64)v6);
  }
  else
  {
    v7 = *(const ITEMIDLIST **)(a1 + 56);
    if ( v7 )
    {
      ID = ILFindLastID(v7);
      if ( (int)sub_1803AFA18(ID, &pv) >= 0 )
      {
        sub_180092E30(a2, v3, (__int64)pv);
        CoTaskMemFree(pv);
      }
      if ( !*a2 )
        sub_1803AE05C(*(_QWORD *)(a1 + 56), a2, (unsigned int)v3);
    }
  }
  sub_1800F47BC(a2, v3);
  return *a2 == 0 ? 0x80004005 : 0;
}
