/*
 * XREFs of sub_180022A50 @ 0x180022A50
 * Callers:
 *     sub_180022968 @ 0x180022968 (sub_180022968.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180022A50(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(a2, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)(a1 + 72));
    if ( v7 >= 0 )
    {
      if ( a3 )
      {
        v10 = 1;
        v9 = a3;
        sub_180018090((__int64 *)(a1 + 80));
        v7 = ((__int64 (__fastcall *)(__int64, const IID *, __int64 *, int *))sub_180022C38)(
               a1 + 80,
               &stru_18061F048,
               &v9,
               &v10);
      }
      if ( v7 >= 0 && a4 )
      {
        v10 = 1;
        v9 = a4;
        sub_180018090((__int64 *)(a1 + 96));
        v7 = ((__int64 (__fastcall *)(__int64, const IID *, __int64 *, int *))sub_180022C38)(
               a1 + 96,
               &stru_18061F048,
               &v9,
               &v10);
      }
    }
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
