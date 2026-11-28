/*
 * XREFs of ?ExecutePropSheet@@YGXPAUIDataObject@@PBGABU_GUID@@@Z @ 0x69ADF043
 * Callers:
 *     _lambda_1211f0d462f896258916c7e5174e7939_::operator() @ 0x69994E6B (_lambda_1211f0d462f896258916c7e5174e7939_--operator().c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 */

void __userpurge ExecutePropSheet(
        const WCHAR *a1@<edx>,
        IDataObject *a2@<ecx>,
        CLSID *pclsidDefault,
        const unsigned __int16 *a4,
        const struct _GUID *a5)
{
  int v7; // ecx
  ULONG_PTR v8; // [esp-4h] [ebp-28h]
  ULONG_PTR Cookie[2]; // [esp+Ch] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a2,
      (const EVENT_DESCRIPTOR *)ShellTask_PropSheet_PropSheetThread_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)Cookie + 4));
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  LODWORD(Cookie[0]) = 0;
  ActivateActCtx(0, Cookie);
  SHOpenPropSheetW(0, 0, 0, pclsidDefault, a2, 0, a1);
  LODWORD(v8) = Cookie[0];
  DeactivateActCtx(0, v8);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)ShellTask_PropSheet_PropSheetThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)Cookie + 4));
}
