/*
 * XREFs of ?s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z @ 0x69A1F690
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CGKPAX@Z @ 0x69A1F490 (-s_RunAsThreadProc@CRunAsNewUser@@CGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AAEXXZ @ 0x69A1F15E (-_SecureFree@CSizeCountSecureStringResult@@AAEXXZ.c)
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z @ 0x69A1F188 (-s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z @ 0x69A1F7C4 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z.c)
 */

int __userpurge CRunAsNewUser::s_ShellExecuteWithCreds@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        void *a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int a6)
{
  int v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  size_t v12; // [esp-4h] [ebp-9Ch]
  struct CSizeCountSecureStringResult *v13; // [esp+0h] [ebp-98h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-98h]
  struct CSizeCountSecureStringResult *v15; // [esp+4h] [ebp-94h]
  unsigned __int16 **v16; // [esp+4h] [ebp-94h]
  int v17; // [esp+10h] [ebp-88h] BYREF
  LPCWSTR lpUsername; // [esp+14h] [ebp-84h]
  int v19; // [esp+18h] [ebp-80h] BYREF
  LPCWSTR lpDomain; // [esp+1Ch] [ebp-7Ch]
  int v21; // [esp+20h] [ebp-78h] BYREF
  LPCWSTR lpPassword; // [esp+24h] [ebp-74h]
  LPWSTR lpCommandLine; // [esp+28h] [ebp-70h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [esp+2Ch] [ebp-6Ch] BYREF
  _STARTUPINFOW StartupInfo; // [esp+3Ch] [ebp-5Ch] BYREF
  int v26; // [esp+94h] [ebp-4h]

  v17 = 0;
  lpUsername = 0;
  v26 = 2;
  v19 = 0;
  lpDomain = 0;
  v21 = 0;
  lpPassword = 0;
  v8 = CRunAsNewUser::s_UnpackCredsFromBuffer(
         (CSizeCountSecureStringResult *)&v17,
         (CSizeCountSecureStringResult *)&v19,
         (struct CSizeCountSecureStringResult *)&v21,
         v13,
         v15);
  if ( v8 >= 0 )
  {
    v8 = CRunAsNewUser::s_BuildRundll32Commandline(a1, (unsigned __int16 *)&lpCommandLine, v14, v16);
    if ( v8 >= 0 )
    {
      ResetEvent(a2);
      LODWORD(v12) = 64;
      StartupInfo.cb = 68;
      memset(&StartupInfo.lpReserved, 0, v12);
      if ( CreateProcessWithLogonW(
             lpUsername,
             lpDomain,
             lpPassword,
             1u,
             0,
             lpCommandLine,
             0,
             0,
             0,
             &StartupInfo,
             &ProcessInformation) )
      {
        if ( WaitForSingleObject(a2, 0xEA60u) )
          v8 = -2147024638;
        CloseHandle(ProcessInformation.hProcess);
        CloseHandle(ProcessInformation.hThread);
      }
      else
      {
        LastError = GetLastError();
        v8 = LastError;
        v10 = LastError < 0;
        if ( LastError > 0 )
        {
          v8 = (unsigned __int16)LastError | 0x80070000;
          v10 = 1;
        }
        if ( !v10 )
          v8 = -2147467259;
      }
      CoTaskMemFree(lpCommandLine);
    }
  }
  LOBYTE(v26) = 3;
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v21);
  LOBYTE(v26) = 4;
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v19);
  v26 = 5;
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v17);
  return v8;
}
