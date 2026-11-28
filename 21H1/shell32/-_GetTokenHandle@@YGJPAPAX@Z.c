/*
 * XREFs of ?_GetTokenHandle@@YGJPAPAX@Z @ 0x69CAF77F
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YGJPBG@Z @ 0x69CAF97C (-_TakeDeletePrivilegeOnFile@@YGJPBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall _GetTokenHandle(HANDLE *this)
{
  unsigned int v2; // esi
  DWORD CurrentProcessId; // eax
  HANDLE v4; // eax
  void *v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf

  v2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x400u, 0, CurrentProcessId);
  v5 = v4;
  if ( v4 )
  {
    if ( !OpenProcessToken(v4, 0x28u, this) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v2 = -2147467259;
    }
    CloseHandle(v5);
  }
  else
  {
    v8 = GetLastError();
    v2 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v2 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
      return -2147467259;
  }
  return v2;
}
