/*
 * XREFs of sub_1802DA4A8 @ 0x1802DA4A8
 * Callers:
 *     sub_1802DA200 @ 0x1802DA200 (sub_1802DA200.c)
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x18007B780 (SHChangeNotifyRegisterThread.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 */

void __fastcall sub_1802DA4A8(IDataObject *pdtobj, LPCWSTR pStartPage, CLSID *pclsidDefault)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG_PTR Cookie; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+48h] [rbp-30h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)pdtobj, &stru_18064AA50, (__int64)pclsidDefault, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  Cookie = 0LL;
  ActivateActCtx(0LL, &Cookie);
  SHOpenPropSheetW(0LL, 0LL, 0, pclsidDefault, pdtobj, 0LL, pStartPage);
  DeactivateActCtx(0, Cookie);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_180649BC0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
}
