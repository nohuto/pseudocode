/*
 * XREFs of sub_18029CB64 @ 0x18029CB64
 * Callers:
 *     sub_18029CBD0 @ 0x18029CBD0 (sub_18029CBD0.c)
 *     sub_1804480EC @ 0x1804480EC (sub_1804480EC.c)
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 *     sub_18052045C @ 0x18052045C (sub_18052045C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029C044 @ 0x18029C044 (sub_18029C044.c)
 */

__int64 __fastcall sub_18029CB64(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_18029C044(a1, 0x80028000, &pv) >= 0 )
  {
    v1 = api_ms_win_shcore_path_l1_1_0_170(pv);
    CoTaskMemFree(pv);
  }
  return v1;
}
