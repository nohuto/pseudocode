/*
 * XREFs of sub_1803ABE24 @ 0x1803ABE24
 * Callers:
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802EEC44 @ 0x1802EEC44 (sub_1802EEC44.c)
 *     sub_18034B1FC @ 0x18034B1FC (sub_18034B1FC.c)
 *     sub_1803AC5EC @ 0x1803AC5EC (sub_1803AC5EC.c)
 *     sub_1803ACAA4 @ 0x1803ACAA4 (sub_1803ACAA4.c)
 */

__int64 __fastcall sub_1803ABE24(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  BYTE pbHash[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)pbHash = 0;
  v3 = 2 * (a3 ^ 1);
  if ( a3 )
  {
    result = sub_1803AC5EC(a1, a2, &pv);
    if ( (int)result < 0 )
      return result;
    sub_1802EEC44((LPCITEMIDLIST)pv, pbHash);
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = sub_1803ACAA4(a2);
    v6 = v5 + 14;
    result = -v5;
    if ( (v6 & -(__int64)(result != 0)) == 0 )
      return result;
    HashData((BYTE *)(v6 & -(__int64)(result != 0)), 0x10u, pbHash, 4u);
  }
  return sub_18034B1FC(v3, *(int *)pbHash, 104);
}
