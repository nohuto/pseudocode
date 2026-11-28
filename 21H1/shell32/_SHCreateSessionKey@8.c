/*
 * XREFs of _SHCreateSessionKey@8 @ 0x69963060
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHCreateSessionKey(int a1, va_list a2)
{
  DWORD CurrentProcessId; // eax
  int v3; // esi
  int v4; // eax
  signed int LastError; // eax
  bool v7; // sf
  DWORD pSessionId; // [esp+Ch] [ebp-38h] BYREF
  unsigned __int16 v9[24]; // [esp+10h] [ebp-34h] BYREF

  pSessionId = -1;
  *(_DWORD *)a2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  v3 = StringCchPrintfW(a2, v9, 23, L"SessionInfo\\%d", pSessionId);
  if ( v3 >= 0 )
  {
    v4 = SHGetShellKeyEx(1, v9, 0, a1);
    *(_DWORD *)a2 = v4;
    if ( !v4 )
    {
      LastError = GetLastError();
      v3 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
    }
  }
  return v3;
}
