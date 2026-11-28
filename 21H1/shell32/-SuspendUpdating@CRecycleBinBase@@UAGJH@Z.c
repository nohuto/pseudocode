/*
 * XREFs of ?SuspendUpdating@CRecycleBinBase@@UAGJH@Z @ 0x6991AA10
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

int __stdcall CRecycleBinBase::SuspendUpdating(CRecycleBinBase *this, LPCVOID dwItem2)
{
  int v2; // ecx

  v2 = 1;
  if ( *((LPCVOID *)this + 8) != dwItem2 )
  {
    *((_DWORD *)this + 8) = dwItem2;
    if ( !dwItem2 )
    {
      if ( *((_DWORD *)this + 9) )
      {
        SHChangeNotify(4096, 5u, *((LPCVOID *)this + 6), 0);
        *((_DWORD *)this + 9) = 0;
        return 0;
      }
    }
  }
  return v2;
}
