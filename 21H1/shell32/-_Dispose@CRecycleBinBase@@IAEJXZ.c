/*
 * XREFs of ?_Dispose@CRecycleBinBase@@IAEJXZ @ 0x699625DD
 * Callers:
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70 (-Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z.c)
 *     ??_GCRecycleBinBase@@IAEPAXI@Z @ 0x69973994 (--_GCRecycleBinBase@@IAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CRecycleBinBase::_Dispose(CRecycleBinBase *this)
{
  if ( *((_DWORD *)this + 5) )
  {
    CoTaskMemFree(*((LPVOID *)this + 5));
    *((_DWORD *)this + 5) = 0;
  }
  if ( *((_DWORD *)this + 6) )
  {
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_DWORD *)this + 6) = 0;
  }
  if ( *((_DWORD *)this + 4) )
  {
    CoTaskMemFree(*((LPVOID *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
  if ( *((_DWORD *)this + 10) )
  {
    RegCloseKey(*((HKEY *)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
  if ( *((_DWORD *)this + 19) )
  {
    CoTaskMemFree(*((LPVOID *)this + 19));
    *((_DWORD *)this + 19) = 0;
  }
  *((_DWORD *)this + 7) = 0;
  return 0;
}
