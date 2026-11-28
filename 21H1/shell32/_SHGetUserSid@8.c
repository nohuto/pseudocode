/*
 * XREFs of _SHGetUserSid@8 @ 0x6991AC5D
 * Callers:
 *     ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC (-EnsureRecycleBinLocation@@YGJPBG@Z.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YGJPAPAX@Z @ 0x6991A54D (-_GetRecycleBinSecurityDescriptor@@YGJPAPAX@Z.c)
 *     ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70 (-Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z.c)
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     _HashAssociation @ 0x69923FFE (_HashAssociation.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AAE_NXZ @ 0x69967862 (-_HasPublishedItems@CPublishedItemsService@@AAE_NXZ.c)
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x6996BAFE (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 *     ?TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x69A93FB9 (-TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     _ComputeUserHash@8 @ 0x69ABB980 (_ComputeUserHash@8.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x69C139BA (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 *     ?SHIsAccountGuest@@YGHPBG@Z @ 0x69CAF20F (-SHIsAccountGuest@@YGHPBG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

signed int __fastcall SHGetUserSid(int a1, LPWSTR *a2)
{
  LPWSTR *v2; // edi
  PSID *v3; // ebx
  HANDLE CurrentThread; // eax
  signed int LastError; // eax
  signed int v6; // esi
  bool v7; // sf
  HANDLE CurrentProcess; // eax
  HLOCAL v9; // edi
  signed int v11; // eax
  bool v12; // sf
  int v13; // eax
  bool v14; // sf
  signed int v15; // eax
  bool v16; // sf
  SIZE_T v17; // [esp-4h] [ebp-24h]
  unsigned int v18; // [esp+0h] [ebp-20h]
  void **v19; // [esp+4h] [ebp-1Ch]
  HANDLE v21; // [esp+10h] [ebp-10h]
  LPVOID TokenInformation; // [esp+14h] [ebp-Ch] BYREF
  HANDLE TokenHandle; // [esp+18h] [ebp-8h] BYREF
  DWORD TokenInformationLength; // [esp+1Ch] [ebp-4h] BYREF

  v2 = a2;
  v3 = 0;
  *a2 = 0;
  TokenHandle = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, &TokenHandle) )
    goto LABEL_7;
  LastError = GetLastError();
  v6 = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    v6 = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( v7 )
  {
    if ( v6 != -2147023888 )
      goto LABEL_17;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      goto LABEL_7;
    v11 = GetLastError();
    v6 = v11;
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v6 = (unsigned __int16)v11 | 0x80070000;
      v12 = 1;
    }
    if ( v12 )
    {
LABEL_17:
      if ( v6 < 0 )
        return v6;
LABEL_7:
      v21 = TokenHandle;
      LODWORD(v17) = 2048;
      TokenInformationLength = 2048;
      v9 = LocalAlloc(0x40u, v17);
      TokenInformation = v9;
      if ( !v9 )
      {
        v6 = -2147024882;
        goto LABEL_10;
      }
      v6 = 0;
      if ( GetTokenInformation(v21, TokenUser, v9, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_9:
        v3 = (PSID *)v9;
LABEL_10:
        if ( TokenHandle )
          CloseHandle(TokenHandle);
        v2 = a2;
        goto LABEL_13;
      }
      v6 = GetLastError();
      if ( v6 == 122 )
      {
        LocalFree(v9);
        v13 = CTLocalAllocPolicy::Alloc((void *)TokenInformationLength, (unsigned int)&TokenInformation, v18, v19);
        v9 = TokenInformation;
        v6 = v13;
        if ( v13 < 0 )
          goto LABEL_33;
        if ( GetTokenInformation(v21, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
          goto LABEL_31;
        v6 = GetLastError();
      }
      v14 = v6 < 0;
      if ( v6 <= 0 )
        goto LABEL_32;
      v6 = (unsigned __int16)v6 | 0x80070000;
LABEL_31:
      v14 = v6 < 0;
LABEL_32:
      if ( !v14 )
        goto LABEL_9;
LABEL_33:
      LocalFree(v9);
      goto LABEL_10;
    }
  }
  v6 = -2147467259;
LABEL_13:
  if ( v6 >= 0 )
  {
    if ( !ConvertSidToStringSidW(*v3, v2) )
    {
      v15 = GetLastError();
      v6 = v15;
      v16 = v15 < 0;
      if ( v15 > 0 )
      {
        v6 = (unsigned __int16)v15 | 0x80070000;
        v16 = 1;
      }
      if ( !v16 )
        v6 = -2147467259;
    }
    LocalFree(v3);
  }
  return v6;
}
