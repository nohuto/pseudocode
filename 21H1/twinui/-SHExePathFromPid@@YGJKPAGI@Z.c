/*
 * XREFs of ?SHExePathFromPid@@YGJKPAGI@Z @ 0x1026531E
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z @ 0x1026557F (-_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge SHExePathFromPid@<eax>(
        char *a1@<edx>,
        DWORD a2@<ecx>,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  HANDLE v6; // edi
  int v7; // esi
  signed int LastError; // eax
  unsigned int v10; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-214h]
  DWORD dwSize; // [esp+8h] [ebp-210h] BYREF
  WCHAR ExeName[260]; // [esp+Ch] [ebp-20Ch] BYREF

  *(_WORD *)a1 = 0;
  v6 = OpenProcess(0x1000u, 0, a2);
  if ( v6 )
  {
    dwSize = 260;
    if ( QueryFullProcessImageNameW(v6, 0, ExeName, &dwSize) )
      v7 = StringCchCopyW(260, a1, (unsigned __int16 *)ExeName, v10, v11);
    else
      v7 = -2147467259;
    CloseHandle(v6);
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v7;
}
