/*
 * XREFs of ?s_CleanUpThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1803BA4A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_CleanUpThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_WSDPublisher_CleanUpThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], v3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_WSDPublisher_CleanUpThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
