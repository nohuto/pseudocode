/*
 * XREFs of ?_AutorunPromptThreadProc@@YGKPAX@Z @ 0x69C10970
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 */

DWORD __thiscall _AutorunPromptThreadProc(void *this, LPVOID a2)
{
  unsigned __int16 *v2; // eax
  int v3; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-1Ch] BYREF
  WCHAR pszRoot[4]; // [esp+14h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Autorun_AutorunPromptThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v2 = PathBuildRootW(pszRoot, (int)a2);
  CMountPoint::DoAutorun(v2, (char *)4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_Autorun_AutorunPromptThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}
