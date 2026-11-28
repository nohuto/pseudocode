/*
 * XREFs of ?InitializeProcessInformation@CDeviceSettingsProvider@@AAEJK@Z @ 0x1035B286
 * Callers:
 *     ?Initialize@CDeviceSettingsProvider@@AAEJK@Z @ 0x1035B207 (-Initialize@CDeviceSettingsProvider@@AAEJK@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 */

int __thiscall CDeviceSettingsProvider::InitializeProcessInformation(CDeviceSettingsProvider *this, DWORD dwProcessId)
{
  int v2; // esi
  HANDLE v3; // ebx
  signed int LastError; // eax
  signed int v5; // eax
  PSID *v6; // edi
  signed int v7; // eax
  bool v8; // sf
  signed int v9; // eax
  signed int v10; // eax
  bool v11; // sf
  LPWSTR v12; // eax
  SIZE_T v14; // [esp-4h] [ebp-20h]
  LPWSTR StringSid; // [esp+10h] [ebp-Ch] BYREF
  DWORD ReturnLength; // [esp+14h] [ebp-8h] BYREF
  HANDLE TokenHandle; // [esp+18h] [ebp-4h] BYREF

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
        LODWORD(v14) = ReturnLength;
        v6 = (PSID *)LocalAlloc(0, v14);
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
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  if ( v3 )
    CloseHandle(v3);
  StringSid = 0;
  if ( v2 >= 0 )
  {
    if ( !ConvertSidToStringSidW(*v6, &StringSid) )
    {
      v10 = GetLastError();
      v2 = v10;
      v11 = v10 < 0;
      if ( v10 <= 0 )
      {
LABEL_32:
        v12 = StringSid;
        if ( !v11 )
        {
          if ( StringSid )
          {
            v2 = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 4, StringSid);
            v12 = StringSid;
          }
          else
          {
            v2 = -2147467261;
          }
        }
        if ( v12 )
          LocalFree(v12);
        goto LABEL_38;
      }
      v2 = (unsigned __int16)v10 | 0x80070000;
    }
    v11 = v2 < 0;
    goto LABEL_32;
  }
LABEL_38:
  if ( v6 )
    LocalFree(v6);
  return v2;
}
