/*
 * XREFs of ?_SetStr@ShStrA@@AAEJPBGK@Z @ 0x69CC2FD9
 * Callers:
 *     ?WowCreateProcess@CShellExecute@@UAGJPBGH0@Z @ 0x69A394B0 (-WowCreateProcess@CShellExecute@@UAGJPBGH0@Z.c)
 * Callees:
 *     ?SetSize@ShStrA@@QAEJK@Z @ 0x69CC2F59 (-SetSize@ShStrA@@QAEJK@Z.c)
 */

unsigned int __thiscall ShStrA::_SetStr(ShStrA *this, LPCWCH lpWideCharStr, unsigned int a3)
{
  int v4; // esi
  int v5; // eax
  signed int v6; // eax
  bool v7; // sf
  unsigned int v8; // ecx
  unsigned int v9; // eax
  signed int LastError; // eax

  v4 = 1;
  if ( lpWideCharStr && *lpWideCharStr )
  {
    v5 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0, 0, 0, 0);
    if ( v5 )
    {
      v4 = ShStrA::SetSize(this, (unsigned int)this, v5 + 1);
      if ( v4 >= 0 )
      {
        v8 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, *((LPSTR *)this + 17), *((_DWORD *)this + 18), 0, 0);
        if ( v8 )
        {
          v9 = *((_DWORD *)this + 18);
          if ( v8 >= v9 )
            v8 = v9 - 1;
          *(_BYTE *)(v8 + *((_DWORD *)this + 17)) = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            return (unsigned __int16)LastError | 0x80070000;
        }
      }
    }
    else
    {
      v6 = GetLastError();
      v4 = v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v4 = (unsigned __int16)v6 | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
    }
  }
  return v4;
}
