/*
 * XREFs of ?LoadDISKCOPY@@YGJPAUDISKCOPY@@@Z @ 0x69A69F74
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F (-ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall LoadDISKCOPY(int this)
{
  signed int v2; // esi
  HMODULE LibraryW; // eax
  signed int LastError; // eax
  bool v5; // sf
  FARPROC ProcAddress; // eax

  v2 = 0;
  LibraryW = LoadLibraryW(L"DISKCOPY.DLL");
  *(_DWORD *)this = LibraryW;
  if ( !LibraryW || (ProcAddress = GetProcAddress(LibraryW, (LPCSTR)1), (*(_DWORD *)(this + 4) = ProcAddress) == 0) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( v5 )
    {
      if ( v2 >= 0 )
        return v2;
    }
    else
    {
      v2 = -2147467259;
    }
    if ( *(_DWORD *)this )
    {
      FreeLibrary(*(HMODULE *)this);
      *(_DWORD *)this = 0;
    }
  }
  return v2;
}
