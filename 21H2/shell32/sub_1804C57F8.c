/*
 * XREFs of sub_1804C57F8 @ 0x1804C57F8
 * Callers:
 *     sub_1804C75B8 @ 0x1804C75B8 (sub_1804C75B8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_1801EDEA4 @ 0x1801EDEA4 (sub_1801EDEA4.c)
 */

__int64 __fastcall sub_1804C57F8(__int64 *pData)
{
  int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v4 = pData[4];
  v5[0] = 1;
  sub_180018090(pData + 5);
  v2 = sub_180022C38(pData + 5, (__int64)&stru_180620D60, &v4, v5);
  if ( v2 >= 0 )
  {
    sub_180034C40(pData + 4);
    sub_1801EDEA4((__int64)pData);
    if ( SHCreateThread(sub_1804C7570, pData, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread(sub_1804C7570, pData, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      sub_18005EE90((__int64)pData);
    }
  }
  return (unsigned int)v2;
}
