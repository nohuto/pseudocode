/*
 * XREFs of ?SetUsnSource@CRecycleBinBase@@UAGJK@Z @ 0x6991AA30
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CRecycleBinBase::SetUsnSource(CRecycleBinBase *this, unsigned int a2)
{
  *((_DWORD *)this + 20) = a2;
  return 0;
}
