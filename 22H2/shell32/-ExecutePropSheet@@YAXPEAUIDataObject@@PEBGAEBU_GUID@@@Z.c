/*
 * XREFs of ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x1802D90B8
 * Callers:
 *     _lambda_0adf029e417b35557c5db3e6850fc43b_::operator() @ 0x1802D8E10 (_lambda_0adf029e417b35557c5db3e6850fc43b_--operator().c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHChangeNotifyRegisterThread @ 0x1800A7E90 (SHChangeNotifyRegisterThread.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x1802D96F0 (SHOpenPropSheetW.c)
 */

void __fastcall ExecutePropSheet(IDataObject *pdtobj, LPCWSTR pStartPage, CLSID *pclsidDefault)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG_PTR Cookie; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+48h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)pdtobj,
      &ShellTask_PropSheet_PropSheetThread_Start,
      (__int64)pclsidDefault,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  Cookie = 0LL;
  ActivateActCtx(0LL, &Cookie);
  SHOpenPropSheetW(0LL, 0LL, 0, pclsidDefault, pdtobj, 0LL, pStartPage);
  DeactivateActCtx(0, Cookie);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_PropSheet_PropSheetThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
}
