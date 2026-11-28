/*
 * XREFs of ?InitializeProcessInformation@CSyncSettingsProvider@@AAEJK@Z @ 0x1035BB50
 * Callers:
 *     ?Initialize@CSyncSettingsProvider@@AAEJK@Z @ 0x1035BAA1 (-Initialize@CSyncSettingsProvider@@AAEJK@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CSyncSettingsProvider::InitializeProcessInformation(CSyncSettingsProvider *this, DWORD dwProcessId)
{
  int v2; // edi
  HANDLE v3; // esi
  signed int LastError; // eax
  signed int v5; // eax
  PSID *v6; // ebx
  signed int v7; // eax
  bool v8; // sf
  signed int v9; // eax
  signed int v10; // eax
  bool v11; // sf
  HANDLE v12; // ecx
  void *v13; // ecx
  SIZE_T v15; // [esp-4h] [ebp-38h]
  LPWSTR StringSid; // [esp+10h] [ebp-24h] BYREF
  int v17; // [esp+14h] [ebp-20h]
  int v18; // [esp+18h] [ebp-1Ch]
  CSyncSettingsProvider *v19; // [esp+1Ch] [ebp-18h]
  DWORD ReturnLength; // [esp+20h] [ebp-14h] BYREF
  HANDLE TokenHandle; // [esp+24h] [ebp-10h] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v19 = this;
  v2 = 0;
  *((_DWORD *)this + 5) = dwProcessId;
  v3 = OpenProcess(0x400u, 0, dwProcessId);
  if ( !v3 )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  TokenHandle = 0;
  if ( v2 >= 0 && !OpenProcessToken(v3, 8u, &TokenHandle) )
  {
    v5 = GetLastError();
    v2 = v5;
    if ( v5 > 0 )
      v2 = (unsigned __int16)v5 | 0x80070000;
  }
  v6 = 0;
  if ( v2 >= 0 )
  {
    if ( !GetTokenInformation(TokenHandle, TokenAppContainerSid, 0, 0, &ReturnLength) && GetLastError() != 122 )
    {
      v7 = GetLastError();
      v2 = v7;
      v8 = v7 < 0;
      if ( v7 <= 0 )
        goto LABEL_14;
      v2 = (unsigned __int16)v7 | 0x80070000;
    }
    v8 = v2 < 0;
LABEL_14:
    if ( !v8 )
    {
      if ( ReturnLength > 4 )
      {
        LODWORD(v15) = ReturnLength;
        v6 = (PSID *)LocalAlloc(0, v15);
        if ( !v6 )
          v2 = -2147024882;
        if ( v2 >= 0 && !GetTokenInformation(TokenHandle, TokenAppContainerSid, v6, ReturnLength, &ReturnLength) )
        {
          v9 = GetLastError();
          v2 = v9;
          if ( v9 > 0 )
            v2 = (unsigned __int16)v9 | 0x80070000;
        }
      }
      else
      {
        v2 = -2147024809;
      }
    }
  }
  StringSid = 0;
  v17 = 0;
  v18 = 0;
  if ( v2 < 0 )
    goto LABEL_32;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&StringSid);
  v17 = -1;
  v18 = -1;
  if ( !ConvertSidToStringSidW(*v6, &StringSid) )
  {
    v10 = GetLastError();
    v2 = v10;
    v11 = v10 < 0;
    if ( v10 <= 0 )
      goto LABEL_28;
    v2 = (unsigned __int16)v10 | 0x80070000;
  }
  v11 = v2 < 0;
LABEL_28:
  if ( !v11 )
  {
    if ( StringSid )
      v2 = Windows::Internal::String::_InitializeHelper((HSTRING *)v19 + 4, StringSid);
    else
      v2 = -2147467261;
  }
LABEL_32:
  if ( v6 )
    LocalFree(v6);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&StringSid);
  v22 = 0;
  v12 = TokenHandle;
  TokenHandle = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v12) )
    CloseHandle(v13);
  v22 = 1;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v3);
  return v2;
}
