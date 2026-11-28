/*
 * XREFs of ?_WriteRecycleData@CRecycleBinBase@@IAEJPBGKPBXK@Z @ 0x69C54DA5
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z @ 0x69C5489D (-_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x69C540A6 (-_CreateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z @ 0x69C542E1 (-_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z.c)
 */

int __thiscall CRecycleBinBase::_WriteRecycleData(
        CRecycleBinBase *this,
        unsigned __int16 *a2,
        unsigned int a3,
        LPCVOID *lpBuffer,
        unsigned int a5)
{
  int RecycleDataHandle; // eax
  int RecycleBin; // esi
  void *v8; // ecx
  HANDLE v9; // edi
  _DWORD *v10; // ebx
  signed int LastError; // eax
  bool v12; // sf
  HANDLE hFile; // [esp+14h] [ebp-Ch] BYREF
  DWORD NumberOfBytesWritten; // [esp+18h] [ebp-8h] BYREF

  NumberOfBytesWritten = (DWORD)a2;
  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle(&hFile, a2, 2, &hFile);
  RecycleBin = RecycleDataHandle;
  if ( RecycleDataHandle < 0 )
  {
    if ( RecycleDataHandle != -2147024713 && !PathIsDirectoryW(*((LPCWSTR *)this + 6)) )
    {
      RecycleBin = CRecycleBinBase::_CreateRecycleBin((WCHAR **)this);
      if ( RecycleBin < 0 )
        return RecycleBin;
      RecycleBin = CRecycleBinBase::_GetRecycleDataHandle(v8, (unsigned __int16 *)NumberOfBytesWritten, 2, &hFile);
    }
    if ( RecycleBin < 0 )
      return RecycleBin;
  }
  v9 = hFile;
  RecycleBin = 0;
  NumberOfBytesWritten = 0;
  if ( !WriteFile(hFile, lpBuffer, 0x18u, &NumberOfBytesWritten, 0)
    || (v10 = lpBuffer + 6, !WriteFile(v9, lpBuffer + 6, 4u, &NumberOfBytesWritten, 0))
    || *v10 && !WriteFile(v9, lpBuffer[7], 2 * *v10, &NumberOfBytesWritten, 0) )
  {
    LastError = GetLastError();
    RecycleBin = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      RecycleBin = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      RecycleBin = -2147467259;
  }
  CloseHandle(v9);
  return RecycleBin;
}
