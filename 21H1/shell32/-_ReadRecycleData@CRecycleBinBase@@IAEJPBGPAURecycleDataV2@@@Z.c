/*
 * XREFs of ?_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z @ 0x69C54A18
 * Callers:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69917796 (-NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69C53400 (-GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69C53BF0 (-RestoreItem@CRecycleBinBase@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z @ 0x69C542E1 (-_GetRecycleDataHandle@CRecycleBinBase@@IAEJPBGW4RecycleDataOpenFlags@@PAPAX@Z.c)
 *     ?_Initialize@RecycleDataV2@@SGJPBURecycleDataV1@@PAU1@@Z @ 0x69C5464C (-_Initialize@RecycleDataV2@@SGJPBURecycleDataV1@@PAU1@@Z.c)
 */

int __thiscall CRecycleBinBase::_ReadRecycleData(
        CRecycleBinBase *this,
        unsigned __int16 *a2,
        struct RecycleDataV2 *lpBuffer)
{
  int RecycleDataHandle; // ebx
  unsigned int *v4; // edi
  void *v5; // esi
  DWORD v6; // edi
  signed int v7; // eax
  bool v8; // sf
  void *v9; // edi
  void *v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  HANDLE hFile; // [esp+14h] [ebp-23Ch] BYREF
  unsigned __int16 Buffer[272]; // [esp+18h] [ebp-238h] BYREF
  LPVOID pv; // [esp+238h] [ebp-18h] BYREF
  DWORD NumberOfBytesRead; // [esp+23Ch] [ebp-14h] BYREF
  int v18; // [esp+24Ch] [ebp-4h]

  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle(&hFile, a2, 1, &hFile);
  if ( RecycleDataHandle >= 0 )
  {
    NumberOfBytesRead = 0;
    if ( !ReadFile(hFile, lpBuffer, 0x18u, &NumberOfBytesRead, 0) )
      goto LABEL_23;
    if ( NumberOfBytesRead != 24 || !*(_DWORD *)lpBuffer )
      goto LABEL_26;
    RecycleDataHandle = 0;
    if ( *(_DWORD *)lpBuffer == 1 )
    {
      if ( SetFilePointer(hFile, 0, 0, 0) != -1 && ReadFile(hFile, Buffer, 0x220u, &NumberOfBytesRead, 0) )
      {
        if ( NumberOfBytesRead == 544 )
        {
          RecycleDataHandle = 0;
          RecycleDataV2::_Initialize(Buffer, (char **)lpBuffer);
LABEL_27:
          CloseHandle(hFile);
          return RecycleDataHandle;
        }
LABEL_26:
        RecycleDataHandle = -2147467259;
        goto LABEL_27;
      }
LABEL_23:
      LastError = GetLastError();
      RecycleDataHandle = LastError;
      v12 = LastError < 0;
      if ( LastError > 0 )
      {
        RecycleDataHandle = (unsigned __int16)LastError | 0x80070000;
        v12 = 1;
      }
      if ( v12 )
        goto LABEL_27;
      goto LABEL_26;
    }
    if ( *(_DWORD *)lpBuffer != 2 )
      goto LABEL_27;
    v4 = (unsigned int *)((char *)lpBuffer + 24);
    if ( !ReadFile(hFile, (char *)lpBuffer + 24, 4u, &NumberOfBytesRead, 0) )
      goto LABEL_23;
    if ( !*v4 )
      goto LABEL_27;
    pv = 0;
    v18 = 0;
    RecycleDataHandle = _AllocArray<unsigned short,CTCoAllocPolicy>(*v4, &pv);
    if ( RecycleDataHandle < 0 )
    {
      v5 = pv;
      goto LABEL_22;
    }
    v5 = pv;
    v6 = 2 * *v4;
    if ( ReadFile(hFile, pv, v6, &NumberOfBytesRead, 0) )
    {
      if ( NumberOfBytesRead == v6 )
      {
        RecycleDataHandle = 0;
        v9 = v5;
        v5 = 0;
        pv = 0;
        v10 = (void *)*((_DWORD *)lpBuffer + 7);
        *((_DWORD *)lpBuffer + 7) = 0;
        CoTaskMemFree(v10);
        *((_DWORD *)lpBuffer + 7) = v9;
        goto LABEL_22;
      }
    }
    else
    {
      v7 = GetLastError();
      RecycleDataHandle = v7;
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        RecycleDataHandle = (unsigned __int16)v7 | 0x80070000;
        v8 = 1;
      }
      if ( v8 )
        goto LABEL_22;
    }
    RecycleDataHandle = -2147467259;
LABEL_22:
    v18 = 1;
    CoTaskMemFree(v5);
    v18 = -1;
    goto LABEL_27;
  }
  return RecycleDataHandle;
}
