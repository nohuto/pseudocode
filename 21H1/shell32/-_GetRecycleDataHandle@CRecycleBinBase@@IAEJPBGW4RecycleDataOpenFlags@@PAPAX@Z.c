/*
 * XREFs of ?_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z @ 0x69C542E1
 * Callers:
 *     ?_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z @ 0x69C5491F (-_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z @ 0x69C54A18 (-_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IAEJPBGKPBXK@Z @ 0x69C54DA5 (-_WriteRecycleData@CRecycleBinBase@@IAEJPBGKPBXK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C5437C (-_GetRecycleDataPath@CRecycleBinBase@@IAEJPBGPAGI@Z.c)
 */

int __thiscall CRecycleBinBase::_GetRecycleDataHandle(void *this, unsigned __int16 *a2, int a3, _DWORD *a4)
{
  signed int RecycleDataPath; // esi
  DWORD v5; // ecx
  DWORD v6; // eax
  DWORD v7; // edx
  HANDLE FileW; // eax
  signed int LastError; // eax
  bool v10; // sf
  WCHAR FileName[260]; // [esp+8h] [ebp-20Ch] BYREF

  RecycleDataPath = CRecycleBinBase::_GetRecycleDataPath((CRecycleBinBase *)FileName, a2, FileName, (unsigned int)this);
  if ( RecycleDataPath >= 0 )
  {
    RecycleDataPath = 0;
    if ( a3 == 2 )
    {
      v6 = 0x40000000;
      v5 = 0;
      v7 = 1;
    }
    else
    {
      v5 = 5;
      v6 = 65537;
      v7 = 3;
    }
    FileW = CreateFileW(FileName, v6, v5, 0, v7, 0, 0);
    *a4 = FileW;
    if ( FileW == (HANDLE)-1 )
    {
      LastError = GetLastError();
      RecycleDataPath = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        RecycleDataPath = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        return -2147467259;
    }
  }
  return RecycleDataPath;
}
