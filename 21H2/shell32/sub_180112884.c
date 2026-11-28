/*
 * XREFs of sub_180112884 @ 0x180112884
 * Callers:
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180112884(__int64 a1, IUnknown *a2, GUID *a3)
{
  HRESULT GUID; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF

  ppvOut = 0LL;
  *a3 = 0LL;
  sub_180018090((__int64 *)&ppvOut);
  GUID = IUnknown_QueryService(a2, &stru_18061FB98, &stru_180620988, &ppvOut);
  if ( GUID >= 0 )
    goto LABEL_8;
  if ( a2 )
  {
    punk = 0LL;
    sub_18001757C((__int64 *)&punk);
    if ( IUnknown_QueryService(a2, &IID_IShellBrowser, &iid, (void **)&punk) >= 0 )
    {
      sub_180018090((__int64 *)&ppvOut);
      GUID = IUnknown_QueryService(punk, &stru_18061FB98, &stru_180620988, &ppvOut);
    }
    sub_18001757C((__int64 *)&punk);
  }
  if ( GUID >= 0 )
LABEL_8:
    GUID = PSPropertyBag_ReadGUID((IPropertyBag *)ppvOut, L"BrowserSessionId", a3);
  sub_180018090((__int64 *)&ppvOut);
  return (unsigned int)GUID;
}
