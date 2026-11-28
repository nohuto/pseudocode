/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SGKPAX@Z @ 0x69B47030
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCAsyncParseInitData@@QAEPAXI@Z @ 0x69B4425F (--_GCAsyncParseInitData@@QAEPAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z @ 0x69B442BD (-AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z.c)
 */

unsigned int __thiscall CShellUrl::_StartAsyncParse(void *this, CShellUrl **a2)
{
  unsigned int v2; // ecx
  HRESULT v3; // edi
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_ShellUrl_AsyncParseThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    CShellUrl::AsyncParse(a2[2], (struct CAsyncParseInitData *)a2);
    if ( !v3 )
      CoUninitialize();
  }
  if ( a2 )
    CAsyncParseInitData::`scalar deleting destructor'((CAsyncParseInitData *)a2, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_ShellUrl_AsyncParseThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}
