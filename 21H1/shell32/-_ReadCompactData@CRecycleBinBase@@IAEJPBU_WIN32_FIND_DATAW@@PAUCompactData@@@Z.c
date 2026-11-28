/*
 * XREFs of ?_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z @ 0x69C5491F
 * Callers:
 *     ?NextCompactData@CRecycleBinBaseEnum@@QAEJPAUCompactData@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C5370A (-NextCompactData@CRecycleBinBaseEnum@@QAEJPAUCompactData@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?NextSizeData@CRecycleBinBaseEnum@@QAEJPA_K@Z @ 0x69C53769 (-NextSizeData@CRecycleBinBaseEnum@@QAEJPA_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFileSizeOnDisk@@YG_KPBU_WIN32_FIND_DATAW@@PBG@Z @ 0x69ADF8D0 (-GetFileSizeOnDisk@@YG_KPBU_WIN32_FIND_DATAW@@PBG@Z.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z @ 0x69C542E1 (-_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z.c)
 */

int __thiscall CRecycleBinBase::_ReadCompactData(
        CRecycleBinBase *this,
        struct _WIN32_FIND_DATAW *a2,
        _FILETIME *lpBuffer)
{
  int RecycleDataHandle; // esi
  signed int LastError; // eax
  bool v5; // sf
  DWORD v6; // edx
  DWORD dwHighDateTime; // eax
  HANDLE hFile; // [esp+Ch] [ebp-1Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+10h] [ebp-18h] BYREF
  DWORD NumberOfBytesRead; // [esp+20h] [ebp-8h] BYREF

  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle(&hFile, a2->cFileName, 0, &hFile);
  if ( RecycleDataHandle >= 0 )
  {
    NumberOfBytesRead = 0;
    if ( ReadFile(hFile, lpBuffer, 0x18u, &NumberOfBytesRead, 0) )
    {
      if ( NumberOfBytesRead != 24 || !lpBuffer->dwLowDateTime )
      {
LABEL_6:
        RecycleDataHandle = -2147467259;
        goto LABEL_7;
      }
      RecycleDataHandle = 0;
    }
    else
    {
      LastError = GetLastError();
      RecycleDataHandle = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        RecycleDataHandle = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        goto LABEL_6;
    }
LABEL_7:
    CloseHandle(hFile);
    if ( RecycleDataHandle >= 0 )
      return RecycleDataHandle;
  }
  if ( (a2->dwFileAttributes & 0x10) == 0 )
  {
    lpBuffer->dwLowDateTime = 2;
    RecycleDataHandle = 0;
    lpBuffer[1].dwLowDateTime = GetFileSizeOnDisk(a2, a2->cFileName);
    lpBuffer[1].dwHighDateTime = v6;
    if ( a2->ftLastWriteTime.dwLowDateTime && a2->ftLastWriteTime.dwHighDateTime )
    {
      lpBuffer[2].dwLowDateTime = a2->ftLastWriteTime.dwLowDateTime;
      dwHighDateTime = a2->ftLastWriteTime.dwHighDateTime;
    }
    else
    {
      if ( !a2->ftCreationTime.dwLowDateTime || !a2->ftCreationTime.dwHighDateTime )
      {
        GetSystemTime(&SystemTime);
        SystemTimeToFileTime(&SystemTime, lpBuffer + 2);
        return RecycleDataHandle;
      }
      lpBuffer[2].dwLowDateTime = a2->ftCreationTime.dwLowDateTime;
      dwHighDateTime = a2->ftCreationTime.dwHighDateTime;
    }
    lpBuffer[2].dwHighDateTime = dwHighDateTime;
  }
  return RecycleDataHandle;
}
