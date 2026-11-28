/*
 * XREFs of ?s_CleanUpThreadProc@CFDFolderNotifySource@@CGKPAX@Z @ 0x69B91040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CFDFolderNotifySource::s_CleanUpThreadProc(void *this, void *a2)
{
  int v2; // ecx
  LPVOID ppv; // [esp+4h] [ebp-18h] BYREF
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_WSDPublisher_CleanUpThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  if ( CoInitializeEx(0, 4u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 16))(*(_DWORD *)(*(_DWORD *)ppv + 16), ppv, a2);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_WSDPublisher_CleanUpThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}
