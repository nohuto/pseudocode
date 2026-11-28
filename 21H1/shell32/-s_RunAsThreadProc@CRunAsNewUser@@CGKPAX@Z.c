/*
 * XREFs of ?s_RunAsThreadProc@CRunAsNewUser@@CGKPAX@Z @ 0x69A1F490
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z @ 0x69A1F30F (-s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z.c)
 *     ?s_ShareMemory@CRunAsNewUser@@CGJPBGPBXKPAPAX@Z @ 0x69A1F5E5 (-s_ShareMemory@CRunAsNewUser@@CGJPBGPBXKPAPAX@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z @ 0x69A1F690 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z.c)
 */

int __stdcall CRunAsNewUser::s_RunAsThreadProc(WCHAR *lpName)
{
  unsigned __int16 *v1; // edi
  int v2; // esi
  HANDLE EventW; // ebx
  const unsigned __int16 *v4; // ecx
  int v5; // eax
  unsigned __int16 *v6; // ecx
  _BYTE *v7; // eax
  signed int LastError; // eax
  bool v9; // sf
  unsigned int v11; // [esp+0h] [ebp-98h]
  void **v12; // [esp+0h] [ebp-98h]
  void **v13; // [esp+4h] [ebp-94h]
  unsigned int *v14; // [esp+4h] [ebp-94h]
  HANDLE hObject; // [esp+10h] [ebp-88h] BYREF
  WCHAR *v16; // [esp+14h] [ebp-84h]
  LPVOID pv; // [esp+18h] [ebp-80h] BYREF
  unsigned __int16 *CurrentThreadId; // [esp+1Ch] [ebp-7Ch] BYREF
  unsigned __int16 v19[58]; // [esp+20h] [ebp-78h] BYREF

  v1 = lpName;
  v16 = lpName;
  CurrentThreadId = (unsigned __int16 *)GetCurrentThreadId();
  v2 = StringCchPrintfW((va_list)v1, v1, 56, L"Local\\{e32f11df-da80-4dbe-be1b-0ad139818de5}.%08x", CurrentThreadId);
  if ( v2 >= 0 )
  {
    EventW = CreateEventW(0, 1, 0, lpName);
    if ( EventW )
    {
      v2 = StringCchPrintfW(
             (va_list)lpName,
             v19,
             56,
             L"Local\\{4ddb9f3f-700c-4bd6-9fc0-eaf85c01d25b}.%08x",
             CurrentThreadId);
      if ( v2 >= 0 )
      {
        v2 = CRunAsNewUser::s_ShareMemory(v4, &hObject, v11, v13);
        if ( v2 >= 0 )
        {
          do
          {
            v2 = CRunAsNewUser::s_PromptForCreds((int)(lpName + 56), v2, &pv, (ULONG *)&CurrentThreadId, v12, v14);
            if ( v2 >= 0 )
            {
              v5 = CRunAsNewUser::s_ShellExecuteWithCreds(pv, CurrentThreadId, v12, (unsigned int)v14);
              v6 = CurrentThreadId;
              v2 = v5;
              v7 = pv;
              if ( CurrentThreadId )
              {
                do
                {
                  *v7++ = 0;
                  v6 = (unsigned __int16 *)((char *)v6 - 1);
                }
                while ( v6 );
                v7 = pv;
              }
              CoTaskMemFree(v7);
              if ( v2 >= 0 )
                break;
            }
          }
          while ( v2 != -2147023673 );
          CloseHandle(hObject);
          v1 = v16;
        }
      }
      CloseHandle(EventW);
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        v2 = -2147467259;
    }
  }
  operator delete(v1);
  return v2;
}
